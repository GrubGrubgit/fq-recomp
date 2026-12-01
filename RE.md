# Fester's Quest (USA) - reverse-engineering notes

Device-local RE supporting the static recompilation and the multi-game
data-pack design. Methods are game-agnostic and shared with the Silius
side (see ../jts-recomp/tools/re/; local copies in tools/re/). The
cross-game shared-vs-per-game matrix lives in ../jts-recomp/RE.md
section 7; this file holds Fester facts.

Sources: ../work/roms-new/festers-quest-usa.nes (262160B, crc32
4a269ab1, MMC1, PRG 8x16KB + CHR 16x8KB) + ../fq-disasm (ROM-PARITY-OK)
+ tracer tapes (tapes/, work/traces/fq_*.bin). Public docs: NONE (no
Data Crystal pages, no ROM/RAM map). Our disasm + tracer is the only
source.

## 1. PRG bank inventory

| bank | survey (static) | census | role |
| 0 | 0 code ranges (ByteTable) | ent 5.11, 120 ascii-runs | ENCODED MAP data (see 2) |
| 1 | 0 code ranges (ByteTable) | ent 5.06, 179 ascii-runs | ENCODED MAP data (see 2) |
| 2 | 0 code ranges (ByteTable) | ent 4.76, 172 ascii-runs | ENCODED MAP data (see 2) |
| 3 | 7 ranges, 1046 insns (lifted) | ~38 APU writes | SOUND driver + note data (see TRACER.md) |
| 4 | 22 ranges, 2303 insns (lifted) | ent 6.30 | aux engine + license text (see 4) |
| 5 | 7 ranges, 956 insns (lifted) | dialogue ASCII at 0x089E+ | aux code + EVENT DIALOGUE (see 3) |
| 6 | 21 ranges, 1497 insns (lifted) | font order string at 0x31E3 | gameplay dispatch + license text (see 4) |
| 7 | OS lifted, 394 entries | MMC1 init seq | fixed-bank OS: NMI 0xC364, C072 table trampoline (see TRACER.md) |

## 2. Encoded map banks (0-2)

NOT text: the long ASCII-range runs are row-structured map data,
RLE-like. Recurring shapes: 79..89 edge frames with 8/J/fills
(0x79/0x38/0x4A), CS_3/CRO/LKB opcode-ish tokens, 4AAAA..5 / 2BBBB..3
framing. Bank 1 adds %/$/" runs; bank 2 adds &/=/]/X/Y row tokens.
Hypothesis: per-row opcodes + fills (open: decode one row against a
tracer PPU capture). Pack consequence: FQ levels need a DECODER, not a
pointer parser; cross-game map mixing is out of v2 scope (see pack
notes in project scratch).

## 3. Event dialogue (bank 5, file 0x089E+, plain ASCII, 0x20 space)

MORTICIA GIVES YOU A WHIP[ / WEDNESDAY GIVES YOU ... / PUGSLY GIVES
YOU TNT[ / MAMA GIVES YOU NOOSES[ / THING GIVES YOU POTIONS[ / THING
GIVES YOU MISSILES[ / INVISIBLE POTIONS[ ... (0x5B = terminator?,
verify). These are item-grant event strings: bank 5 = EVENT/DIALOGUE
module (editor-relevant, localizable). More strings follow 0x0959+.
Decoders: tools/re/fqascii.py (all-bank scan), tools/re/fqstr.py.

## 4. License text (0x5D = space convention)

Bank 4 file 0x3C87+: ...TELEVISION]CHARACTER]RIGHTS]...]LICENSED]FROM
]ORION...]LICENSED]BY]NINTENDO]...AMERICA]INC....]]1989]... Bank 6
repeats the license block. So 0x5D renders as space in the license
font: TWO text conventions (0x20-space dialogue vs 0x5D-space
license) - verify glyph mapping against CHR (open). Font order string
bank 6 file 0x31E3: p0@P backtick p1AQaq2BRbr3CScs4DTd... (tile order).

## 5. Sound driver (bank 3, see TRACER.md)

Only bank with APU writes besides fixed-bank init: 21x STA 0x400x.
Song data = NOTE DATA islands (0x74/0x72 wave runs, 0xFF terms, 0xC2
markers) excluded from the lift as data - these are the per-song
modules (pack-relevant if a song editor is ever scoped).

## 6. Open items

R1: verify [ terminator + 0x5D-space against CHR glyphs; find text
pointer tables for dialogue/events. R2: decode one FQ map row against
PPU captures. R4/R5: CHR bank roles per area + palette locations
(asset-library inputs). R6: level-format decoder (needs bootable
engine for proof).

## 7. Event-record format (bank 5, file 0x088C+, decoded 2026-11-28)

Pointer table at file 0x088C (7 LE entries, CPU = file + 0x8000):
889C 88BA 88DF 88F9 8913 892F 8957. Records are chains of
[22 xx | text bytes | FF] lines ending FF FF, where 22 xx shows one
text line (xx = speaker/face id? C3=Morticia C6=Wednesday C5=Pugsly).
Entry 0 (Morticia whip): table aims 2 PAST the 22 C3 header, entries
1-6 aim AT their 22 xx headers - resolve from the event runner code
(open: find code refs to 889A vs 889C). Example chain (entry 1):
22 C6 WEDNESDAY GIVES YOU FF 23 0A VICE GRIPS[ FF FF (two lines, one
event; 23 0A = continuation line?). Pre-table bytes 0x0880-0x088B
(01 60 01 61 01 63 ...) are a separate small-int structure - shop
prices/item ids? (open). Pack relevance: EVENT module with speaker
ids + multi-line chains (dialogue editor shape).

## 7. NMI driver (fixed bank, entry 0xC364 - decoded 2026-11-28)

Full reg save (pha/txa/pha/tya/pha); if 0xC0==0xAC: OAM DMA
(0x2003=00, 0x4014=02); JSR C3FC, C9E8, E0A8, C968; read 0x2002;
0x2005<-0xFD/0xFC; 0x2000<-0xFF, 0x2001<-0xFE; JSR C053;
0xC8->0xC3; A=03 JSR LC9D2 (BANK SELECT) + JSR 0x8000 (window call);
sequence repeats for second bank; frame counter 0xED/0xEE++; 0xC0=0;
restore, cli, RTI. Same skeleton as JTS C151 (DMA bytes, 0x2002
ack, scroll/mask/ctrl shadows 0xFC-0xFF identical) with different
magic (0xC0/0xAC vs 0xF9/0x55) and helper (LC9D2 vs LC6ED): the
Sunsoft NMI-driver architecture is SHARED, work routines per-game.
Matrix note: BM differs more (palette upload loop in-NMI, tick
dispatcher at LEB98/0x12-bit7) - same family, most diverged.

## 8. Event module fully mapped + license font proven (2026-11-28)

Bank 5 event block: 7x2B pre-struct @file 0x0880 (pairs (01,60)
(01,61) (01,63) (01,01) (0B,1F) (10,06) (06,15) - count/item or
price/item parallel to the 7 events, open), 7xLE ptr table @0x088E
(CPU = file+0x8000): 889C 88BA 88DF 88F9 8913 892F 8957, data
starts immediately @0x089C. CORRECTION of the earlier entry-0
report: ALL 7 entries aim AT their 22 xx header (table is @0x088E,
not 0x088C - the off-by-2 was my miscount, there is NO anomaly).
Chain grammar: 22 xx line-header (xx = speaker C3/C4/C5/C6/C8),
text bytes, 0x5B ends text, single FF + 23 yy continues to line 2
(yy = 0A/07, likely y-offset), FF FF ends chain. Second 7xLE table
@0x0974 (8982 8A4F 8B18 8BF1 8CC2 8CC2 8CC2 - last three share one
target), then struct array (5128 0000 5230 0000 ...). Parser:
tools/re/fqevt.py. Runner code location still open (no static refs
to 0x888E/0x889C in any bank - computed-pointer access, likely b7).

License font = CHR bank 5, PROVEN by tile render: tiles 0x41/0x42/
0x43 render A/B/C (1:1 ASCII mapping), tile 0x20 renders digit 0,
tiles 0x21-0x23 are logo graphics, tile 0x5D is BLANK. License block
(bank 4 @0x3C87, 0x120B) contains ZERO 0x20 bytes and 204x 0x5D:
space = 0x5D in 1:1 mapping, digits = 0x20-0x29. Dialogue (0x20
spaces, zero 0x5D) CANNOT use this font (0x20 would render '0') and
no CHR bank has blank-0x20 + A-Z (banks 7/13 blank-0x20 are
sprites/map tiles, verified by render) - so dialogue uses a
byte->tile translation in its text engine or a remapped font bank
(open; engine probably in fixed bank b7, unlifted). R4 input: CHR
bank 5 = title/license font bank (asset-library browser label).

## 9. CHR roles + palettes from frame snapshots (R4/R5, 2026-11-28)

Same -r method (tools/re/snaps.py). FQ 1800f play tape: pre-game
screens use chr 4KB {07,06} (title art, 8KB bank 3) then {00,0A}
(license screen - chr 0x0A = 8KB bank 5 first half CONFIRMS the
license-font finding: text renders from 8KB bank 5) then {05,05}
(intro). Gameplay area 1: chr0=0x10 (8KB bank 8 = sprites), chr1=
0x00 (8KB bank 0 = background) HELD for 660 frames while scroll
advances (side-scroll, one area). PRG pairs: switchable b3 (sound)
+ b6 (gameplay). Palettes ALL in fixed bank 7 as verbatim tables:
area-1 @file 0x0488 (cpu 0x8488), pre-game @0x0528/0x0848/0x04A8.
Dialogue font/CHR swap unobserved (no item events on this tape -
needs an event-triggering tape, R6). Asset-library labels: sprites
8KB bank 8, bg 8KB bank 0 (area 1); title font 8KB bank 5.

## 10. Fixed-bank orchestration + per-area entity layouts (2026-11-28)

Bank 7 calls the window ONLY via A=bank + JSR LC9D2 + JSR Lxxxx:
bank 06 -> L9C0A/L9AB2/L9A3B (= TRACER X-CODE C171/C182/C193),
LACEE/L9AE9/LB63A/L84AF...; bank 05 -> L8009 SOLE site (C246 loop
with C24E: bank 06 -> LB63A, beq C246); bank 03 -> L8000 (NMI dance);
bank 04 -> L8000. So ALL bank-5 (event/entity) execution funnels
through C246 -> L8009 = prg5 entry_8009 -> jmp A66D (big init: PPU
shadows, zp $D8=05/$EC=06 look like bank-state). Nearby entry_800F
dispatches on $0508 via L8447 pointer table (8459/84D9/8579/8619) +
L8453 params - the item/event dispatcher candidate. Runner open.
Entity block (parser tools/re/fqevt.py): 7 areas, 8 slots each at
x = 8,16,24,32,40,48,56,64, rows (x, id, 00, 08): area0 ids 1-8,
area1 1,9,10,11,11,13,14,15, area2 1,9,10,11,11,102,103,104,
area3 137-143, areas4-6 SHARE target 8CC2 (ids 209-216). 4-word
headers are (ptr, 0000) pairs, first ptr 0x5128 in areas 0-2
(header semantics open - 0x51xx is not ROM; RAM/SRAM addrs?).
Pack relevance: per-area entity-placement tables (enemy/item
drop editor shape); pre-struct 7 pairs still open (price/item?).

## 11. Three-way comparison vs Blaster Master (2026-11-28)

Same note: scratch/BM-COMPARE.md. FQ-specific headlines: pad cells
$F5-$F8 (+$20/$21 ext) are CELL-IDENTICAL to BM's RAM map (Sunsoft
standard; JTS relocated to $016x). NMI gate $C0==$AC completes the
trio with JTS $F9==$55 and BM $12-bit7. Period table shared with BM
(bank5 +$03EE == FQ bank3 +$06C3) - only shared sound bytes known.
Entity headers -> $51xx matches BM $0500-5FF staging range (open).
$11 fill is JTS-only (FQ b0: 0.13%).
## 12. Static bank census (ROM-only, 2026-12-01)

Method: byte histograms plus even-aligned LE-pointer runs on the stock ROM.
No engine, no traces. Extends R2 with hard numbers.

### Map banks 0-2 fill bytes

- b0 fill 0x02: 594 runs, 15.6 percent coverage, maxrun 29. 256 distinct
  bytes, ascii fraction 0.47. Top bytes: 02, 01, 38, 00, 20.
- b1 fill 0x25: 253 runs, 11.5 percent, maxrun 128. 195 distinct,
  ascii 0.59. Top bytes: 25, 02, 00, 1D, 22.
- b2 fill 0x26: 667 runs, 24.2 percent, maxrun 42. 252 distinct,
  ascii 0.72. Top bytes: 26, 00, 4D, 4E, 4C.
- Post-fill tokens (first byte after runs of 8 or more): b0 0x37 x44;
  b1 0x26 x42; b2 0x4C x71 and 0x43 x57.
- Reading: fills are real but short (no 1KB blanks); records break runs
  every dozen bytes on average. R2 row-decode still needs PPU ground truth.

### Period table: shared bytes VERIFIED

- FQ bank3 bank-relative 0x06C3 equals BM bank5 bank-relative 0x03EE over
  the 64 bytes compared, byte-exact. Section 11 claim is now proof, not
  hypothesis. This table is the first truly shareable song asset for the
  asset library: one period table, per-game drivers otherwise.
