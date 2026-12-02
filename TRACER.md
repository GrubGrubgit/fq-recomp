# Headless tracer -- Fester's Quest (status: scaffold)

Same core as bm-recomp: own minimal 6502 CPU (documented opcodes; undoc trap-and-log),
MMC1 (shift register, PRG 16KB mode, CHR modes), PPU/APU stubs, scripted-input controllers.
ROM: ../work/roms-new/festers-quest-usa.nes (262160B, crc32 4a269ab1, mapper 1/MMC1).

Fixed-bank vectors: NMI $C364 RESET/IRQ $FFF3; stub SEI ; INC $FFF2 ; JMP $C19B.

Next: boot trace -> survey -> first lift.

## Tracer baseline (2026-11-28)

- Boot trace work/traces/fq_boot.bin (600f no-input): 5.8M insns, reset FFF3,
  599 NMIs. Bank coverage (distinct PCs): b3=400 b5=145 b7=386, rest 0.
- Gameplay tape tapes/fq_start.tape (3x Start @60/200/400 skips intro,
  Right @600, 1800f): work/traces/fq_play.bin, 17.4M insns. Coverage:
  b3=741 b4=120 b5=153 b6=532 b7=1162. Single-Start tapes stall in intro
  (directional inputs bit-identical); triple-Start reaches real gameplay with
  heavy MMC1 switching (118k writes vs 36k).
- tracefeed.py ported from jts-recomp (generic). Union tentries boot+play:
  b3:1 (8000) b4:1 (8003) b5:1 (8009) b6:277 b7:115. fq-disasm rebuilt,
  ROM-PARITY-OK (b6 code 2140->3172B, b7 5151->5422B).
- Banks 0-2 are pure ByteTable (data-only, zero code ranges).
- APU scan: bank3 has 21 STA $400x (sound driver) + bank7 5 (init).

## Bank 5 -- first lift (2026-11-28)

- 7 ranges/956 insns, 5 clean; blockers AC08 (X-CODE JSR $6A18 SRAM +
  BRK) + BE30 (2 UNDOC illegals $83/$80 in table data). Both unreferenced
  (single self-label) + never executed (boot+play exe check) -> EXCL
  AC08-AC0B + BE30-BE38 (harvest false-positives, same class as JTS b2).
- No JMP-IND/X-CODE in kept code: no VEC/ADDRMAP. Cross-bank entry:
  bank7 C24B JSR $8009 (sound init, traced Y in boot+play).
- Repro: tools/lift/lift_bank5.py (gen_bank EXCL x2 -> lift -> cc).
- Lift: gen/bank5.c (92 b5_ fns) compiles clean (gcc -O1 -I tools/lift).

## Bank 5 smoke (2026-11-28)

- fork-per-entry, zero-state, 1s alarm: return=8, trap=57 (all via
  X-CODE/fixed-bank stubs on unexecuted paths), timeout=27 (hardware
  waits), BAD(other)=0. No UB observed (SEGV would count BAD).

## Bank 3 -- sound driver lift (2026-11-28)

- APU scan: 21 STA \$400x (only bank with APU writes besides bank7 init).
  7 ranges/1046 insns, 3 clean; 4 blocked ranges are song NOTE DATA
  (\$74/\$72 wave runs, \$FF terms, \$C2 markers; bvs-into-data artifact):
  A06F-A085, A0C0-A0D5 (incl both SYS BRKs), A105-A107, BD4A-BD54, plus
  single-byte BBFF. All unreferenced (self-label only; A06F 2nd ref is the
  misdecoded bvs) + never executed (zero Axxx PCs in boot+play) -> EXCL x5.
- Kept 8000-86C2 + 8785-8997 fully clean, no JMP-IND/X-CODE: no VEC/ADDRMAP.
- Repro: tools/lift/lift_bank3.py. Lift: gen/bank3.c compiles clean.

## Bank 3 smoke (2026-11-28)

- 154 fns: return=59, trap=0 (fully self-contained), timeout=95
  (frame/hardware waits), BAD=0.

## Bank 6 -- gameplay dispatch lift (2026-11-28)

- 21 ranges/1497 insns, 18 clean; blockers 844C-8452 (L844C ora/ora +
  3 data bytes, bpl target), 84AF-84D3 (C072 inline jump table
  misdecoded as bpl/sty/stx/dey + \$2B/\$87... table bytes),
  9D81-9DBB (16 UNDOC + BRK run, jsr LCF09/LD908 into fixed BRKs).
- 844C + 9D81 unreferenced (self-label) + never executed -> EXCL x2.
- C072 PROVEN noreturn (fixed-bank trampoline: pla/pla pops return,
  (L0000),y vector fetch, jmp (L0000); same shape as JTS LC77D/LC7C0).
  Bytes after jsr LC072 (84C5-84D3 table + bpl) are inline jump-table
  data (A=\$030E slot value, asl = 2B entries), not code. Fix mirrors
  JTS bank1: truncate entry_84AF at jsr LC072 + self-jmp (unreachable,
  timeout-honest); L8507 loop latch kept (live beq path).
- 84AF executed in play (84AF-84C2) but statically unreferenced ->
  dynamic-dispatch entry (kept). 844C/9D81 zero execution.
- Repro: tools/lift/lift_bank6.py (gen_bank EXCL x2 -> patch snip ->
  recompute entries/stubs -> lift). 385 entries, 11 fixed-bank stubs
  (L844C ref dies with the table patch).

## Bank 6 smoke (2026-11-28)

- 396 fns: return=86, trap=111 (all via 11 fixed-bank stubs),
  timeout=199 (hardware waits + 84AF self-jmp), BAD=0.

## lift.py ($zp,X) fix (2026-11-28)

- Bank4 exposed a TOOL gap, not a data problem: lift.py never handled
  indexed-indirect `($zp,X)` (mem_mode/split_mem asserted on the inner
  comma). JTS/BM banks never used the mode so their copies still lack it.
  Fix adds a new `indx` kind (pre-index + zp wrap +
  `RD((zp+X)&FF)|RD((zp+X+1)&FF)<<8`, cycles always 6). Strictly additive:
  previously-crashing input only, existing behavior unchanged. Backport to
  jts-recomp/bm-recomp deferred (their lifts are closed and never hit it).

## Bank 4 -- aux engine lift (2026-11-28)

- 22 ranges/2303 insns, 13 clean; 9 blocked ranges ALL dead: 800C-83EC
  (1000B! C072-noreturn inline table at head like bank6 84AF; all 45 labels
  zero outside-range refs + zero execution) + 9620/96C1/9728 stragglers +
  AD92-AE4F cluster (X-CODE JSRs to RAM/stack/data + BRKs, refs local-only)
  + AE66-AE67 (2B harvest false-positive ora ($18,x), sole ref bpl from dead
  cluster). EXCL x10 (800C-83EC 9620-9628 96C1-96C4 9728-972A AD92-ADB3
  ADCB-ADD3 ADD7-ADEF ADF6-AE2B AE4C-AE4F AE66-AE67).
- Kept: 8003-8005 (trace tentrie) + 8420-9496 + A6AA-AB1C spans.
  No VEC/ADDRMAP (no JMP-IND; X-CODE sites all inside EXCL dead).
- Repro: tools/lift/lift_bank4.py. 130 entries + fixed-bank stubs.
- Lift: gen/bank4.c compiles clean (needs the ($zp,X) fix: AE66-range
  accessor `ora ($18,x)`).

## Bank 4 smoke (2026-11-28)

- 146 fns: return=7, trap=61 (all via fixed-bank/EXCL stubs on
  static-only paths), timeout=78 (hardware waits), BAD=0.

## Bank 7 scoped (engine-phase, NOT lifted)

- 20 ranges/2588 insns, 11 clean; 9 blocked: JMP-IND x1 (C085 JMP ($0000)
  vector dispatch), X-CODE x24 (switchable-bank calls C171 $9c0a / C182 $9ab2
  / C193 $9a3b / C24B $8009-bank5-sound / C3A8 $8000 / D08B $800c + RAM
  $20a8/$20c8), SYS x3 (C3C4 NMI-tail RTI, CF09/D908 BRKs), UNDOC x14
  (CF62-65, E385-cluster, F1C2-cluster: data, TBD).
- Needs the same 3 runtime designs as JTS bank7: (1) cross-bank calls
  (fixed bank calls $8000-window targets whose bank varies at runtime),
  (2) NMI/RTI (entry C364 clean, tail C3C4 blocks), (3) C072 inline-table
  extents (C072 is bank7\047s noreturn table trampoline used BY bank4/bank6:
  pla/pla + (L0000),y vector + jmp ind; table bytes follow each call site).
- C085 ($0000) dynamic landings mineable from traces when the runtime
  lands (sitescan-class, as JTS bank5). Lift after engine-phase runtime.

## Bank 7 -- fixed-bank OS lift (2026-11-28)

- 20 ranges/2588 insns, 11 clean; 9 blocked: 1x JMP-IND C085 (tail of
  the C072 trampoline: asl/tay/iny/pla/sta/pla/sta/(L0000),y/jmp ind,
  PROVEN noreturn), 24 X-CODE (auto fixed/switchable stubs), 3 SYS,
  14 UNDOC.
- C072 callers: bank7 CF5C (9-entry table CF62-CF73, $04EB mod-9 via the
  E307 wrap machine; button-gated via entry_CC5A $F5&$80, dormant in
  boot+play) + other banks (bank6 84AF; 5143 C072 execs in play).
- Table extent proven from ROM bytes + E307 mod-9: 9 entries CF74 CF93
  D098 D0CE D0E3 D0FA D114 D14E D162 (slot handlers over $015C+; entry9
  would be implausible $5CAD). Dynamics mined from fq_play.bin C085
  landings, all bank6: 8510 x4360, 862B x8, 8982 x775.
- VEC vec0000_b7.txt = 9 statics + 3 dynamics. Unobserved in-bank
  statics -> honest stubs (JTS bank5 precedent); cross-bank dynamics ->
  stubs (switchable-window runtime is engine-linking work).
- CF62-CF73 truncated + jmp entry_CF5C self-loop (JTS bank7 pattern).
  Last table cmp overhangs 1B into CF74, so no resume label; CF74+
  handlers stay data (dormant misaligned blob, engine-phase work).
- EXCL x4, all 0 refs + 0 exec boot+play: CF09-CF09 + D908-D908 (lone
  BRKs), E385-E3EC (dead code island thru E3EC $1C; LE3E8 group kept
  out by range, LE3ED/LE3F6 data groups auto-drop, E2A5 data reads
  resolve numerically at runtime), F1C2-F1CB (dead head $FF/$1A).
- Kept as-is: D088 noreturn tailcall (clean, lifts fine), C3C4 RTI
  terminator, all X-CODE stubs.
- Repro: tools/lift/lift_bank7.py (gen_bank VEC+EXCL -> patch snip ->
  recompute entries/stubs -> gen_addr -> lift). 394 entries, 12 stubs.
  gen/bank7.c 349KB, gcc -O1 clean.

## Bank 7 smoke (2026-11-28)

- 419 fns in halves: 0-210 return=23 trap=33 timeout=154 BAD=0;
  210-419 return=73 trap=21 timeout=115 BAD=0.
  Totals: return=96 trap=54 timeout=269 BAD=0 (timeouts = PPU/hardware
  waits + CF5C self-jmp; traps via 12 stubs: VEC statics/dynamics +
  X-CODE switchable/RAM).

## R2 even-routine hang probe (2026-11-30, spawner clean, hang downstream)

- D613 pointer table is file-bank-7[0x1613] (FQ has 8 PRG banks; bank7 fixed
  at $C000; $C000+0x1613=$D613). 24 entries: idx0-10 stride 0x25, idx11 D7C6,
  idx12 D7E7, idx13 D80C, then D831..D97A. Blobs pack contiguously, each
  FF-terminated (D7E7 len 37 = 9 recs + FF; D80C immediately after).
- The 24 programs are BYTECODE DATA for the lifted CA0F interpreter, not code:
  zero $D600-$D9FF symbols in the TU, zero vec0000 hits, vec_0000 default is
  trap. Header phrase 24 routines now reads 24 group-bytecode programs.
- Forced-D613 probe (combined.c-only taps, gcc -O0, trap-free to 800 walls
  both runs): ($16)=D613 forced at CCE7 entry (CC path only) + 04F5 forced to
  12/13 at CA0F entry when ($10)==$04F0 with save/restore. 366 D613 calls each.
- Result IDENTICAL mechanics: 10 CA2A (9 recs + FF) / 9 CA35 / 1 clean CA0E
  per call, all 366 calls, both blobs. Slot dumps ($0200-$0223 + EF/1A/1B)
  differ only in the b3 column, tracking blob b3 deltas. Excluding the forced
  byte, the two runs are byte-identical (rec 166x70007800 + 200x70007900 both).
- Verdict: spawner terminates cleanly for both programs. The even>=12 hard
  hang (no NMI edges, no trap) is DOWNSTREAM of spawning and needs natural
  late-game D613 context ($015B!=0, identically 0 on all current tapes through
  8000 walls). Fail-closed editor rule (even>=12 refused) stands.
- Method notes: ROM CODE patches cannot affect lifted execution (control flow
  is compiled C); only DATA reads see the ROM. A prior BEQ patch was also
  off-by-one (patched 117998-117999, the branch offset + next opcode, instead
  of the BEQ at 117997-117998). runtime.h hot paths stay pristine (a one-line
  WR rewrite flips boot under clang-21 -O0). combined.c-only taps are safe.
- Stock CA0F provenance (800 walls, 2187 calls): CC CDBA to D43F 366x, D29F
  to D2F9 366x, EAC0 to bank4 LA70D (p10=0156, p16=A838) 196x, bank6 8572
  chain (p10=03XX, p16=9DB3) 1259x. ($16) never D613 on stock. Sites: 24
  bank4 + 9 bank5 + 11 bank6 tramp call sites enumerated.

## Full-TAS A/B proof + C319 cycle fix (2026-11-30)

TAS tape t2949-raw.tape (70845 frames, community .fm2 movie) runs the
port engine to completion: `eng_run ROM TAPE 70845` ->
`target frames reached: nmis=70845 wall=70846 traps=0` (proof log in
session scratch-replay/fq70845-proof.log). No traps (every code path
the movie touches is lifted), no hangs, no C-stack burst.

C-stack leak fixed at the lift level: the main-loop cycle
C319->C334->C2B5->C2C2->C2D4->C2DE->C2E1->C2ED->C2FC->C319 retained
~9 native frames per iteration (~900 B/wall), bursting 8 MB ~10k
walls. Fix (lift_bank7.py post-pass): LC2FC back edge becomes
`if (c319_live) longjmp(c319_jb, 1); else { b7_entry_C319(); return; }`
against a setjmp trampoline wrapping C319 entry; any nested C319 entry
restarts the loop instead of nesting. The guard matters: LC2FC\'s
fall-through can fire before the wrapper is ever entered (mid-cycle
entry via C284/C29D, Z-flag path selection) -- unconditional longjmp
segfaults on the unset jmp_buf (seen live=0 at TAS wall 49). First pass
enters normally, later passes unwind to the top. Stack is flat forever.
Also repaired in the script: missing `wrap = ""` init and a stray quote
in the `#include "runtime.h"` splice anchor.

Parity vs tracer, TAS tape, final binary (engine 3000 walls +
`trace ROM OUT 3000 100 -r TRSNAP 30 TAPE`, compared=100): walls 0-419
strict PASS (ram<=2, vram=0, E1 budget); at wall ~449 RAM diverges
(101 diffs, OAM page $2xx 57 + zero-page 17 -- NMI/sprite phase, same
as the documented JTS OAM verdict) with VRAM still identical; walls
480-3000 run ram 5-78 with 4/100 frames showing small VRAM diffs
(fr 540/630/720/810: 19/11/6/9). Functional verdict: the port plays
the entire movie fault-free; bitwise parity holds through boot/title
and relaxes to flow-equivalence in active gameplay (cycle-exact PPU
timing is out of scope). 9B5B/9B06 X-step avalanche stays an open
divergent-path note, not hit by any tape.

## Addendum: restart-flag replaces setjmp (2026-11-30, same day)

The setjmp/longjmp trampoline above is native-only: wasm freestanding
has no setjmp.h (build_fq.sh fatal). Replaced with a pure-C
restart-flag: LC2FC back edge sets `c319_restart=1` and returns; the
existing tail-call chain (`call; return;` / fall-off-end at every one
of the 9 unwind links -- verified, the cycle JSRs all return during
forward execution) cascades back to a `do { body(); } while (restart)`
wrapper. Semantically identical to the jump, zero non-portable calls.
Flag binary reproduces the longjmp binary SNAP-BYTE-IDENTICAL over
3000 TAS walls (cmp clean), then completes the full 70845-wall movie
itself (`nmis=70845 wall=70846 traps=0`). Parity characterization
unchanged. fq.wasm rebuilt on this TU (traps 17->21: the +4 are the new
88DC-family dispatcher defaults, honest unreached-stub traps).

## Full-TAS proof CORRECTED 2026-12-01 (bg freeze ~wall 7980, port-only divergence)
- Follow-up of the 70845-wall run with per-frame snaps (session
  fq-fullrun/eng_snap.bin, 4160B x 70845): port VRAM stops updating at
  ~wall 7980 (scroll locks scx=120/scy=79, nametable hash 7c0584da
  constant through wall 70132+) while NMI/frame counter ($ED/$EE) keeps
  advancing in near-lockstep with the Mesen oracle (within 2-5 frames at
  wall 30000) and the $C0==$AC handshake holds. NMI edges flow throughout.
- Mesen oracle RAM keeps evolving through frame 30600, so the real game
  plays on: the freeze is PORT-ONLY divergence, not the movie stalling.
  Pre-freeze the port tracks Mesen at phase level (non-OAM RAM diffs
  21-181 fluctuating 0-9000, no sharp break; small VRAM diffs at 540-810
  were early symptoms).
- Freeze-in detail: 7900->7980 scroll runs 176->120 with streaming
  redraws, then halts; zp $39-$4C stamped ~$8C/94/9B/9C, $30=$B8,
  $32/$33=0. No START input anywhere near the freeze (next START is wall
  14125; it and all later inputs are ignored by the port).
- Leading hypothesis: the movie reaches a building doorway ~frame 7950 and
  the port fails the overhead->interior (first-person) transition: draws
  once, then idles benignly in lifted code (traps=0). Interior mode flag,
  renderer, and maze data remain unobserved in-port.
- "FULL 70845 traps=0" stands as ENGINE robustness only, NOT
  game-correctness past ~wall 8000. Next: identify the halt
  (doorway/event/death?) via building-entry tape + targeted probes of the
  transition code and mode flag.

## Freeze root-cause hunt 2026-12-01 (Fester boxed at right room edge)
- Fork tapes from wall 7780 (movie inputs replaced): hold-UP (0x10) never
  moves (stays 176/79); hold-RIGHT (0x80) moves 176->248 then parks.
  Movement/scroll engine WORKS in-port; Fester is boxed in scx 120..248,
  scy 79, walking-in-place animation cycling, OAM frozen otherwise.
- Mesen oracle at same walls: agrees exactly at 8100 (78/4f both) and at
  8700 (248/4f both, same Fester OAM x/y, different anim tiles), then exits
  (9000: 78/87; later 0/0 = new room). Port never crosses scx~248.
- Window-call pattern per wall IDENTICAL healthy vs frozen (9C0A, 9AE9,
  8000, 84AF, 8510x5, 88DC); full control path identical (gdb bt equal at
  5000/9000 down to NMI). Divergence is pure data: position drift precedes
  the park ($303: port 62 vs mesen 75 at 7800, 9a vs ad at 8100).
- Suspects: (a) 1px-class drift (RNG/enemy phase) puts port Fester on the
  wrong side of the exit-gap collision; (b) mistranslated collision/map
  reader on the exit tiles. $0508==0 both sides; $015B==0 (no D613 path);
  wave selector cycles normally; health $4E5==2 both (not death).
- Tape harness caveat found in parallel: test engine_main capped tapes at
  8192 walls (inputs read 0 past it) in BOTH games. Bumped to 131072 and
  rebuilt all four native binaries (+g debug variants). JTS 28k "proof"
  predates the fix (inputs died at 8191) and is being re-run.
## FQ 7980 flagship gap CLOSED (2026-12-03)

- ROOT CAUSE was input-phase, not a branch bug: tools/lift/runtime.h RD(0x2002) had lost the HW-accurate
  vblank_on=0/cpu_nmi=0 read-clear (b8dd2ee match-tracer hack). FQ boot C19B back-to-back LDA-2002 wait loops
  (C1A7 wait-set + C1AC wait-clear) then exited one vblank early -> boot 1 PPU-frame short -> 2 extra
  C3B5 INC-ED during boot (old ED 0,0,1,2,3 vs oracle 0,0,0,1,1). Spawner gate 80E7, slot pipe 8551, reload
  8000-8019 all ROM-verified correct. Restored the 2-line clear (kept prevent_vbl 241/0 clause), synced
  build/engine/runtime.h, removed test-only FQ_TRANSPLANT_ED hook, rebuilt -O0, smoke 400 traps=0.
- PROOF on true trajectory: boot NMI-less walls 1->3; ED/s303/slots exact vs oracle rec-r<->F(r+1) from boot
  through r3399 (23/23 incl slot0 reload rec3369<->F3370 s303=8 s300=1; 3352-early-activation gone); freeze
  zone 7900-8099 ED+$303 exact 199/199, full-RAM max 31 avg 19.2. Oracle pairing: snap record file-index i
  <-> oracle frame i+2 (ora-fq2949-full/3300 naming); ora-fq8100 runs one frame behind by dump convention.
- New code on true trajectory lifted vec-by-vec (JTS VEC-808B pattern): wall-15645 trap _v=8A32 = 8th entry
  (A=7) of bank6 84AF inline table (LDA 030E,X slot-type -> JSR C072 noreturn PLA/PLA+JMP-ind; table base is
  the BPL bytes 84C4-84C5 doubling as entry0 8510). .info is REGENERATED by analyze.py every rebuild.sh, so
  durable path = tentries seeds (checked-in fq-disasm/tentries + work copy) + vec0000_b7.txt dynamics.
  8A32 lane (JSR 9A70/LDA0300/.../JSR C3C5/9A3B/991E/9988/9AB2/D1C3/CA0F/JMP 8C98 + 8CEF-tail), +173B, groups
  431->439, 9A70-tailchain assert 8->9, b7_L8A32 stub+case, build_combined cc 0 win_8A32 auto-resolved.
- Then wired the whole 84AF table remainder A=8..22 in one pass (14 seeds: 8ADF 8B95 8C0F 8D0C 8DB7 8E42 8EF2
  8F98 907C 90E3 9187 9213 929F 9330; 8B95 twice in ROM): groups 439->550, stubs unchanged (11), 9A70 sites
  9->23 (+14 = exactly one JSR-9A70 entry-prologue per new lane), bank7 +14 dispatch cases, cc 0.
- Full 70845-wall TAS traps=0. Coarse oracle scan 0..70800 step 60 (1180 frames, pairing i=F-2): keyBad 1/1180
  (single ED transient F=34560 tot=7, neighbors clean), worst full-RAM 31, avg 12.9. Freeze zone + slot0 zone
  + post-lane zones (15600/15660, 44340/44400/44460) all keys-OK. No -19, no freeze. FQ 7980 CLOSED.
