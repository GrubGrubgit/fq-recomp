p = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-new/festers-quest-usa.nes"
d = open(p, "rb").read()
for i in [0, 1, 2]:
    b = d[16+i*16384:16+(i+1)*16384]
    cur = []
    outs = []
    for x in b:
        if 0x20 <= x < 0x7F:
            cur.append(chr(x))
        else:
            if len(cur) >= 12: outs.append((len(cur), "".join(cur)[:110]))
            cur = []
    outs.sort(reverse=True)
    print("== fq b%d longest %d strings ==" % (i, len(outs)))
    for (n, s) in outs[:14]:
        print("  [%d] %s" % (n, s))
