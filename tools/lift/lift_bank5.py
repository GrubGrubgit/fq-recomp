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
sys.exit(r.returncode)
