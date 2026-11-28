import sys, hashlib, math
from collections import Counter
def split(rom):
    d = open(rom, "rb").read()
    assert d[:4] == b"NES\x1a", rom
    prg_n, chr_n = d[4], d[5]
    prg = d[16:16+prg_n*16384]; chr_ = d[16+prg_n*16384:16+prg_n*16384+chr_n*8192]
    return [prg[i*16384:(i+1)*16384] for i in range(prg_n)], [chr_[i*4096:(i+1)*4096] for i in range(chr_n*2)]
def entropy(b):
    c = Counter(b); n = len(b)
    return -sum(v/n*math.log2(v/n) for v in c.values())
def ptr_runs(b, lo=0x8000, hi=0xC000):
    best = 0; cur = 0; i = 0
    while i + 1 < len(b):
        v = b[i] | (b[i+1] << 8)
        if lo <= v < hi: cur += 1; best = max(best, cur); i += 2
        else: cur = 0; i += 1
    return best
def strings(b, minn=5):
    out = []; cur = []
    for x in b:
        if 0x20 <= x < 0x7F: cur.append(chr(x))
        else:
            if len(cur) >= minn: out.append("".join(cur))
            cur = []
    return out
names = {"bm": "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-dev/blaster-master-usa.nes", "jts": "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-new/journey-to-silius-usa.nes", "fq": "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-new/festers-quest-usa.nes"}
allchr = {}
for g, p in names.items():
    prg, chr_ = split(p)
    print(f"== {g} PRG banks={len(prg)} CHR4k={len(chr_)} ==")
    for i, b in enumerate(prg):
        c = Counter(b)
        apu = sum(1 for j in range(len(b)-2) if b[j] in (0x8D, 0x9D, 0x99) and b[j+1] >= 0x00 and b[j+2] == 0x40 and 0x00 <= b[j+1] <= 0x1F)
        mmc = sum(1 for j in range(len(b)-2) if b[j] in (0x8D, 0x9D) and b[j+2] in (0x80, 0xA0, 0xC0, 0xE0) and (b[j+1] & 0x1F) == 0 and b[j+2] >= 0x80)
        print(f"  b{i}: ent={entropy(b):.2f} zero={c[0]} ff={c[255]} jsr={c[32]} rts={c[96]} sta-mmc~{mmc} sta-apu~{apu} maxptrun={ptr_runs(b)} nstr={len(strings(b))}")
    for i, s in enumerate(chr_):
        h = hashlib.md5(s).hexdigest()[:12]
        blank = sum(1 for k in range(0, 4096, 16) if s[k:k+16] == bytes(16))
        allchr.setdefault(h, []).append(f"{g}:c{i}")
        print(f"  chr{i}: md5={h} blanktiles={blank}/256")
print("== shared CHR 4K slices ==")
for h, v in allchr.items():
    if len(set(x.split(":")[0] for x in v)) > 1: print(f"  {h}: {v}")
print("done")
