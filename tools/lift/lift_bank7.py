# lift_bank7.py: reproducible FQ bank7 first lift (fixed-bank OS).
# 20 ranges/2588 insns, 11 clean; 9 blocked:
# - C085 JMP ($0000): tail of the C072 trampoline (asl/tay/iny/pla/sta/
#   pla/sta/(L0000),y/jmp ind, PROVEN noreturn). Callers: bank7 CF5C
#   (9-entry table, $04EB mod-9 via E307; button-gated via CC5A: fires
#   once w/ A held (hold-A tape, wall ~601) + other banks (bank6 84AF;
#   5143 C072 execs in play on E1 tape).
#   VEC vec0000_b7.txt = 9 statics + 3 dynamics (8510/862B/8982 bank6).
#   Unobserved statics -> honest stubs (JTS bank5 precedent); cross-bank
#   dynamics -> stubs (switchable-window runtime is engine-linking work).
# - CF62-CF73: 18B vector table after noreturn jsr C072 (da65 linear
#   misdecode: 4x .byte + tya / 4x bne / 3x cmp, last cmp overhangs 1B
#   into CF74, so entry_CF74 lands on a := alias). CF74 ACTIVATED by
#   hold-A tape (wall ~601, cf5c=1): true bytes CF74-CF92 are LDA $015C /
#   CMP #$02 / BCS / RTS / LDX $CB / DEX / BEQ / RTS / DEC $015C /
#   LDA #$19 / STA $EC / LDA #$03 / STA $CB / LDA #$34 / JSR $C3C5 / RTS
#   (31B, ends exactly at CF93; hand-verified from ROM bytes + tracer).
#   Lift splices this true listing (table -> jmp entry_CF5C self-loop
#   + entry_CF74). Other 8 slots (CF93 D098 D0CE D0E3 D0FA D114 D14E
#   D162) auto-lifted from new prg7.tentries seeds (ROM-PARITY-OK).
# - CF09 / D908: lone BRKs, 0 refs + 0 exec -> EXCL.
# - E385-E3EC: dead code island (thru E3EC $1C; LE3E8 group is (X-CODE RAM jsrs + UNDOC singles), 0 refs
#   + 0 exec -> EXCL code part; data groups LE3E8+ auto-drop as data.
# - F1C2-F1CB: dead entry head (UNDOC $FF/$1A), 0 refs + 0 exec -> EXCL.
# - 24 X-CODE JSRs -> automatic fixed/switchable stubs (swbank later).
# - C3C4 RTI lifts as terminator (no action, BM/JTS precedent).
# Flow: gen_bank(VEC+EXCL) -> patch snip (truncate table) -> recompute
# entries/stubs -> gen_addr(ADDRMAP+PROV) -> lift(VEC+ADDRMAP+PROV) -> cc.
# usage: lift_bank7.py [WORKDIR] [OUT_C]  (defaults below)
import os, subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-fq"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/fq-recomp/gen/bank7.c"
LIFT = BASE + "/fq-recomp/tools/lift"
IDIR = BASE + "/fq-disasm/info"
NL = chr(10)
SNIP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b7_tmp.snip")
TMP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b7_tmp.c")
AMAP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b7_addrmap.txt")
PROV = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b7_prov.txt")
VEC = LIFT + "/vec0000_b7.txt"
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg7_auto.s", IDIR + "/prg7_auto.info", "7", SNIP, TMP,
    "VEC:" + VEC, "CF09-CF09", "D908-D908", "E385-E3EC", "F1C2-F1CB"],
    capture_output=True, text=True)
print(r.stdout[-300:])
print("gen_bank pass1 exit (expect nonzero):", r.returncode)
lines = open(SNIP).read().splitlines()
SEMI = chr(59)
SP = chr(32)
TAB = chr(9)
def bare(ln):
    s = ln.split(SEMI, 1)[0]
    if ln and ln[0] not in (SP, TAB) and ":" in s:
        s = s.split(":", 1)[1]
    return s.strip()
def is_gap(ln):
    return ln.strip().startswith(SEMI + SP + "gap")
def gap_bytes(ln):
    return int(ln.strip().split()[2])
hits = []
for k, ln in enumerate(lines):
    if bare(ln).split() == ["jsr", "entry_C072"]:
        hits.append(k)
print("jsr C072 sites:", len(hits))
assert len(hits) == 1, "want exactly one bank7 C072 caller"
i = hits[0]
e = i
while True:
    s = lines[e].strip()
    if s.startswith("entry_") and s.endswith(":"):
        ent = s[:-1]
        break
    e -= 1
assert ent == "entry_CF5C", "enclosing " + ent
k = None
for idx in range(i + 1, len(lines)):
    if lines[idx].strip() == "entry_CF93:":
        k = idx
        break
assert k is not None and k > i + 1, "entry_CF93 anchor missing"
cf74 = ["        jmp" + SP + SP + SP + SP + "entry_CF5C",
    "entry_CF74:",
    "        lda     $015C",
    "        cmp     #$02",
    "        bcs     LCF7C",
    "        rts",
    "LCF7C:",
    "        ldx     $CB",
    "        dex",
    "        beq     LCF82",
    "        rts",
    "LCF82:",
    "        dec     $015C",
    "        lda     #$19",
    "        sta     $EC",
    "        lda     #$03",
    "        sta     $CB",
    "        lda     #$34",
    "        jsr     entry_C3C5",
    "        rts"]
lines[i + 1:k] = cf74
print("snip patched: CF5C table + CF74 misdecode replaced by true CF74 handler")
open(SNIP, "w").write(NL.join(lines) + NL)
def islab(ln):
    return ln and ln[0] not in (SP, TAB, SEMI, ".") and ":" in ln.strip()
def labaddr(nm):
    t = nm[6:] if nm.startswith("entry_") else nm[1:]
    return int(t, 16)
groups = []
cur = None
for ln in lines:
    a = ln.split(SEMI, 1)[0]
    if ":=" in a:
        continue
    if islab(ln):
        nm = ln.strip().split(":", 1)[0].strip()
        try:
            ad = labaddr(nm)
        except Exception:
            cur = None
            continue
        cur = [nm, ad, [ln]]
        groups.append(cur)
    elif cur is not None and ln.strip():
        s2 = ln.split(SEMI, 1)[0].strip()
        if not s2 or s2.startswith(SEMI) or s2.startswith("."):
            continue
        cur[2].append(ln)
entries = set()
for j2 in range(len(groups)):
    nm = groups[j2][0]
    if j2 == 0 or groups[j2 - 1][0] is None:
        entries.add(nm)
for nm, ad, lns in groups:
    entries.add(nm)
tgt = set()
for nm, ad, lns in groups:
    for ln in lns:
        s = ln.split(SEMI, 1)[0].strip()
        if ":" in ln and ln[0] not in (SP, TAB):
            s = s.split(":", 1)[1].strip()
            if not s:
                continue
        p = s.split(None, 1)
        if len(p) == 2 and p[0] == "jsr" and p[1][0] not in ("$", "#"):
            tgt.add(p[1])
        if len(p) == 2 and p[0] in ("bne", "beq", "bcc", "bcs", "bpl", "bmi"):
            q = p[1].strip()
            if q and q[0] not in ("$", "#"):
                tgt.add(q)
        if len(p) == 2 and p[0] == "jmp" and p[1][0] not in ("$", "#", "("):
            tgt.add(p[1])
kept = set(nm for nm, ad, lns in groups)
entries |= (tgt & kept)
stubs = sorted(t for t in tgt if t not in kept)
print("groups:", len(groups), "entries:", len(entries), "stubs:", len(stubs))
el = ",".join(sorted(entries))
r = subprocess.run(["python3", LIFT + "/gen_addr.py", AMAP, PROV, SNIP, "7"],
    capture_output=True, text=True)
print(r.stdout[-200:])
assert r.returncode == 0, "gen_addr failed"
r2 = subprocess.run(["python3", LIFT + "/lift.py", SNIP, OUT,
    "b7", el, ",".join(stubs),
    "VEC:" + VEC, "ADDRMAP:" + AMAP, "PROV:" + PROV],
    capture_output=True, text=True)
print(r2.stdout[-300:])
print(r2.stderr[-2000:])
if r2.returncode == 0:
    s = open(OUT).read()
    old = "b7_entry_C072();" + NL + "S = (uint8_t)(S + 2);"
    assert s.count(old) == 1, "CF5C sites"
    s = s.replace(old, "b7_entry_C072();" + NL + "return;")
    open(OUT, "w").write(s)
    print("patched CF5C noreturn (C072 tail-dispatch; edge-trace wall601: CF5C CF74 RTS->CC63, cc62 never)")
    # C319 main-loop cycle trampoline (TAS-2949M needs 70k+ walls:
    # C319->C334->C2B5->C2C2->C2D4->C2DE->C2E1->C2ED->C2FC->C319 tail-call
    # cycle, ~1 iter/wall, never exits; at -O0 each iter retains 9 C frames
    # -> 8MB stack bursts ~10k walls. HW JMP back-edge is stack-neutral.
    # Fix: longjmp the LC2FC back edge to a setjmp trampoline at C319 entry;
    # the body then runs stack-flat. b5_unwind precedent covers one-shot
    # resets; this covers a perpetual main-loop cycle.)
    s = open(OUT).read()
    old_be = "b7_entry_C319(); return;" + NL + "nmi_pc = 0xC30C;"
    assert s.count(old_be) == 1, "LC2FC back edge"
    s = s.replace(old_be, "if (c319_live) longjmp(c319_jb, 1); else { b7_entry_C319(); return; }" + NL + "nmi_pc = 0xC30C;")
    old_def = "static void __attribute__((used)) b7_entry_C319(void) {"
    wrap = ""
    assert s.count(old_def) == 1, "C319 def"
    wrap += "static void b7_entry_C319_body(void);" + NL
    wrap += "static void __attribute__((used)) b7_entry_C319(void) {" + NL
    wrap += "if (!c319_live) {" + NL
    wrap += "c319_live = 1;" + NL
    wrap += "setjmp(c319_jb);" + NL
    wrap += "b7_entry_C319_body();" + NL
    wrap += "c319_live = 0;" + NL
    wrap += "return;" + NL
    wrap += "}" + NL
    wrap += "if (c319_live) longjmp(c319_jb, 1); else { b7_entry_C319(); return; }" + NL
    wrap += "}" + NL
    wrap += "static void b7_entry_C319_body(void) {"
    s = s.replace(old_def, wrap)
    old_inc = '#include "runtime.h"'
    assert s.count(old_inc) == 1, "inc"
    s = s.replace(old_inc, old_inc + NL + "#include <setjmp.h>" + NL + "static jmp_buf c319_jb; static int c319_live;")
    open(OUT, "w").write(s)
    print("patched C319 cycle trampoline (LC2FC back-edge longjmp)")

sys.exit(r2.returncode)
