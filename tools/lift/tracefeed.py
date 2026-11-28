# tracefeed.py: trace log -> coverage report + .tentries for one bank.
# usage: tracefeed.py TRACE_BIN BANK WORKDIR INFODIR [OUT_TENTRIES]
import sys
from collections import Counter
trace_path, bank = sys.argv[1], int(sys.argv[2])
wdir, idir = sys.argv[3], sys.argv[4]
outp = sys.argv[5] if len(sys.argv) > 5 else wdir + "/prg" + str(bank) + ".bin.tentries"
cset = set()
for ln in open(idir + "/prg" + str(bank) + "_auto.info"):
    if "TYPE Code" not in ln or "RANGE" not in ln:
        continue
    a = [int(x.split(";")[0], 16) for x in ln.split("$")[1:3]]
    base = 0xC000 if bank == 7 else 0x8000
    if a[1] >= base:
        cset.update(range(max(a[0], base), a[1] + 1))
rec = open(trace_path, "rb").read()
n = len(rec) // 3
exe = set()
cnt = Counter()
for i in range(n):
    o = 3 * i
    pc = rec[o] | (rec[o + 1] << 8)
    b = rec[o + 2]
    hit = (pc >= 0xC000) if bank == 7 else (0x8000 <= pc < 0xC000 and b == bank)
    if hit:
        exe.add(pc)
        cnt[pc] += 1
out = sorted(p for p in exe if p not in cset)
open(outp, "w").write(" ".join("%04X" % p for p in out) + chr(10))
print("bank%d exec distinct: %d outside static: %d" % (bank, len(exe), len(out)))
top = sorted(out, key=lambda p: -cnt[p])[:20]
print("top outside: " + " ".join("%04X(x%d)" % (p, cnt[p]) for p in top))
