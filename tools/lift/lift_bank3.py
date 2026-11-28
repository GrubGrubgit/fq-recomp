import subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-fq"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/fq-recomp/gen/bank3.c"
LIFT = BASE + "/fq-recomp/tools/lift"
IDIR = BASE + "/fq-disasm/info"
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg3_auto.s", IDIR + "/prg3_auto.info", "3", OUT + ".snip",
    OUT, "A06F-A085", "A0C0-A0D5", "A105-A107", "BBFF-BBFF", "BD4A-BD54"],
    capture_output=True, text=True)
print(r.stdout[-400:])
print(r.stderr[-1500:])
sys.exit(r.returncode)
