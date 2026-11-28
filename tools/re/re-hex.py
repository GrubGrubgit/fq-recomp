def dump(p, bi, a, n):
    d = open(p, "rb").read()
    b = d[16+bi*16384:16+(bi+1)*16384]
    print("--- %s bank %d file %04X-%04X ---" % (p.split("/")[-1][:6], bi, a, a+n))
    for o in range(a, a+n, 16):
        row = b[o:o+16]
        hexs = " ".join("%02X" % x for x in row)
        asc = "".join(chr(x) if 0x20 <= x < 0x7F else "." for x in row)
        print("  %04X: %-47s %s" % (o, hexs, asc))
B = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-new/"
FQ = B + "festers-quest-usa.nes"
JT = B + "journey-to-silius-usa.nes"
dump(FQ, 5, 0x0880, 0x60)
dump(FQ, 5, 0x08B0, 0x60)
dump(JT, 5, 0x15E0, 0x60)
dump(JT, 2, 0x13D0, 0x40)
