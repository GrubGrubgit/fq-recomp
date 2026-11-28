from collections import Counter
B = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-new/"
R = {"jts": B + "journey-to-silius-usa.nes", "fq": B + "festers-quest-usa.nes"}
for (g, p) in R.items():
    d = open(p, "rb").read()
    nb = [0, 0, 0, 1, 2, 3] if g == "jts" else [0, 1, 2]
    for i in nb:
        b = d[16+i*16384:16+(i+1)*16384]
        c = Counter(b)
        print("%s b%d top=%s" % (g, i, c.most_common(8)))
