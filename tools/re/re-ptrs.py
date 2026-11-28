from collections import Counter
B = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-new/"
R = {"jts": B + "journey-to-silius-usa.nes", "fq": B + "festers-quest-usa.nes"}
LO = {"jts": (0x9500, 0x9600), "fq": (0x8880, 0x8B00)}
for (g, p) in R.items():
    d = open(p, "rb").read()
    (lo, hi) = LO[g]
    print("== %s pointers into [%04X,%04X) ==" % (g, lo, hi))
    for bi in range(8):
        b = d[16+bi*16384:16+(bi+1)*16384]
        hits = []
        for j in range(len(b)-1):
            v = b[j] | (b[j+1] << 8)
            if lo <= v < hi:
                hits.append((j, v))
        if hits:
            c = Counter(v for (_, v) in hits)
            print("  bank %d: %d refs, targets=%s" % (bi, len(hits), sorted(c.items())))
            for (o, v) in hits[:12]:
                print("    file %04X -> CPU %04X" % (o, v))
