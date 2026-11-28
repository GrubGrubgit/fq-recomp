# snaps.py: parse tracer -r snapshot files (4160B records: 2KB RAM + 2KB
# VRAM + 64B trailer: pal[32], scx, scy, reg2000, chr0, chr1, mmc_ctrl,
# PC, A/X/Y/S/P, prg_bank, frame#). Prints state-change timeline: CHR
# banks, palettes, scroll, PC/PRG. R4 (CHR roles) + R5 (palettes).
import sys
def main(p):
    d = open(p,'rb').read()
    n = len(d)//4160
    print('%s: %d snaps' % (p, n))
    prev = None
    for i in range(n):
        f = d[i*4160+4096:i*4160+4160]
        pal = f[0:32]; scx=f[32]; scy=f[33]; r2000=f[34]
        chr0=f[35]; chr1=f[36]; ctrl=f[37]
        pc=f[38]|(f[39]<<8); prg=f[45]; fr=f[46]|(f[47]<<8)
        key=(chr0,chr1,ctrl,prg,bytes(pal).hex())
        if key != prev:
            print('  fr%4d pc=%04X prg=%d chr=%02X/%02X ctrl=%02X sc=%02X%02X bgpal=%s sppal=%s'
                % (fr,pc,prg,chr0,chr1,ctrl,scx,scy,bytes(pal[:16]).hex(),bytes(pal[16:]).hex()))
            prev = key
if __name__ == '__main__':
    main(sys.argv[1])
