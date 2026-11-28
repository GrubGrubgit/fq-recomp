p = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-new/festers-quest-usa.nes"
d = open(p, "rb").read()
for bi in range(8):
    b = d[16+bi*16384:16+(bi+1)*16384]
    i = 0
    shown = 0
    hits = []
    while i < len(b):
        if 0x20 <= b[i] < 0x7F:
            j = i
            while j < len(b) and 0x20 <= b[j] < 0x7F and j-i < 120:
                j += 1
            if j-i >= 16:
                hits.append((i, b[i:j][:110]))
            i = j
        else: i += 1
    print("== fq b%d: %d ascii runs>=16 ==" % (bi, len(hits)))
    for (o, s) in hits[:10]:
        print("  %04X: %s" % (o, s))
