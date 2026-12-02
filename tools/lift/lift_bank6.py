import subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-fq"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/fq-recomp/gen/bank6.c"
LIFT = BASE + "/fq-recomp/tools/lift"
IDIR = BASE + "/fq-disasm/info"
NL = chr(10)
SNIP = OUT + ".snip"
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg6_auto.s", IDIR + "/prg6_auto.info", "6", SNIP, OUT,
    "844C-8452", "9D81-9DBB"], capture_output=True, text=True)
print(r.stdout[-300:])
print("gen_bank exit (expect nonzero):", r.returncode)
lines = open(SNIP).read().splitlines()
def find(pfx):
    return next(i for i, ln in enumerate(lines) if ln.startswith(pfx))
i = find("entry_84AF:")
while not (lines[i].strip().startswith("jsr") and "LC072" in lines[i]):
    i += 1
j = find("L8507:")
assert i < j
dead = lines[i+1:j]
assert any("L844C" in ln for ln in dead), "bpl L844C missing"
lines[i+1:j] = ["        jmp     entry_84AF"]
open(SNIP, "w").write(NL.join(lines) + NL)
print("patched 84AF: C072 noreturn (pla/pla+jmp ind),", len(dead), "table lines -> self-jmp")
def islab(ln):
    return ln and ln[0] not in (" ", chr(9), ";", ".") and ":" in ln.strip()
def labaddr(nm):
    t = nm[6:] if nm.startswith("entry_") else nm[1:]
    return int(t, 16)
groups = []
cur = None
for ln in lines:
    a = ln.split(";", 1)[0]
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
        s2 = ln.split(";", 1)[0].strip()
        if not s2 or s2.startswith(";") or s2.startswith("."):
            continue
        cur[2].append(ln)
entries = set()
for j2 in range(len(groups)):
    nm = groups[j2][0]
    if j2 == 0 or groups[j2-1][0] is None:
        entries.add(nm)
for nm, ad, lns in groups:
    entries.add(nm)
tgt = set()
for nm, ad, lns in groups:
    for ln in lns:
        s = ln.split(";", 1)[0].strip()
        if ":" in ln and ln[0] not in (" ", chr(9)):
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
print("stubs:", stubs)
el = ",".join(sorted(entries))
r2 = subprocess.run(["python3", LIFT + "/lift.py", SNIP, OUT,
    "b6", el, ",".join(stubs)], capture_output=True, text=True)
print(r2.stdout[-300:])
print(r2.stderr[-2000:])
assert r2.returncode == 0, "lift failed"
s = open(OUT).read()
NL = chr(10)
old = "b6_LC072();" + NL + "S = (uint8_t)(S + 2);"
assert s.count(old) == 1, "L84B3 sites"
s = s.replace(old, "b6_LC072();" + NL + "return;")
print("patched L84B3 noreturn")
i = s.find("static void __attribute__((used)) b6_L9A88(void) {")
assert i >= 0, "L9A88 missing"
j = s.find("static void", i + 60)
blk = s[i:j]
ob = "b6_L8507(); return;" + NL + "nmi_pc = 0x9A94;"
assert blk.count(ob) == 1, "L9A88 tail"
nb = "b6_L8507(); b6_tailchain = 1; return;" + NL + "nmi_pc = 0x9A94;"
s = s[:i] + blk.replace(ob, nb) + s[j:]
i = s.find("static void __attribute__((used)) b6_L9AA5(void) {")
assert i >= 0, "L9AA5 missing"
j = s.find("static void", i + 60)
blk = s[i:j]
ob = "b6_L8507(); return;" + NL + "nmi_pc = 0x9AB1;"
assert blk.count(ob) == 1, "L9AA5 tail"
nb = "b6_L8507(); b6_tailchain = 1; return;" + NL + "nmi_pc = 0x9AB1;"
s = s[:i] + blk.replace(ob, nb) + s[j:]
o = "b6_entry_9A70();" + NL + "S = (uint8_t)(S + 2);"
assert s.count(o) == 23, "9A70 sites (4 old + 84AF-table 8594/86CF/87AC/88DC + 8A32-lane + 14x 84AF-table A=8..22)"
h = "b6_entry_9A70();"
t = "S = (uint8_t)(S + 2);"
c = "if (b6_tailchain) { b6_tailchain = 0; return; }"
n = h + NL + c + NL + t
s = s.replace(o, n)
open(OUT, "w").write(s)
print("patched b6 tailchain")
sys.exit(r2.returncode)
