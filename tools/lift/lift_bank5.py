import subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-fq"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/fq-recomp/gen/bank5.c"
LIFT = BASE + "/fq-recomp/tools/lift"
IDIR = BASE + "/fq-disasm/info"
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg5_auto.s", IDIR + "/prg5_auto.info", "5", OUT + ".snip",
    OUT, "AC08-AC0B", "BE30-BE38"], capture_output=True, text=True)
print(r.stdout[-400:])
print(r.stderr[-1500:])
assert r.returncode == 0, "gen_bank failed"
s = open(OUT).read()
NL = chr(10)
a = "S = (uint8_t)(S + 2);"
assert s.count(a) == 115, "S2 sites"
s = s.replace(a, "S = (uint8_t)(S + 2); if (b5_unwind) b5_unwind = 0;")
o = "b5_entry_A857();" + NL + "S = (uint8_t)(S + 2); if (b5_unwind) b5_unwind = 0;"
assert s.count(o) == 8, "A857 sites"
n = "b5_entry_A857();" + NL + "if (b5_unwind) return;" + NL + "S = (uint8_t)(S + 2); if (b5_unwind) b5_unwind = 0;"
s = s.replace(o, n)
i = s.find("static void __attribute__((used)) b5_LA86B(void) {")
assert i >= 0, "LA86B missing"
j = s.find("static void", i + 50)
blk = s[i:j]
ob = "cycles += 6;" + NL + "return;" + NL + "nmi_pc = 0xA87A;"
assert blk.count(ob) == 1, "LA86B tail"
nb = "cycles += 6;" + NL + "b5_unwind = 1;" + NL + "return;" + NL + "nmi_pc = 0xA87A;"
s = s[:i] + blk.replace(ob, nb) + s[j:]
open(OUT, "w").write(s)
print("patched b5 unwind")
sys.exit(r.returncode)
