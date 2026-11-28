import subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-fq"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/fq-recomp/gen/bank4.c"
LIFT = BASE + "/fq-recomp/tools/lift"
IDIR = BASE + "/fq-disasm/info"
EX = ["800C-83EC", "9620-9628", "96C1-96C4", "9728-972A", "AD92-ADB3", "ADCB-ADD3", "ADD7-ADEF", "ADF6-AE2B", "AE4C-AE4F", "AE66-AE67"]
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg4_auto.s", IDIR + "/prg4_auto.info", "4", OUT + ".snip",
    OUT] + EX, capture_output=True, text=True)
print(r.stdout[-600:])
print(r.stderr[-2000:])
sys.exit(r.returncode)
