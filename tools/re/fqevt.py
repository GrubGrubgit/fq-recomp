# fqevt.py: parse FQ bank5 event module (file offsets in prg5.bin).
# Layout (verified 2026-11-28): pre-table 7x2B @0x0880, ptr table 7xLE @0x088E
# (CPU = file+0x8000), data starts immediately @0x089C, chains of [22 xx text] lines, 0x5B ends text,
# single 0xFF + 23 yy continues to line 2, FF FF ends chain. Entry 0 aims
# all 7 aim AT their 22 xx header (earlier off-by-2 report was my
# miscount: table is @0x088E not 0x088C - NO anomaly. Runner open,
import sys
def parse(p):
    d = open(p,'rb').read()
    pre = [tuple(d[0x0880+i*2:0x0880+i*2+2]) for i in range(7)]
    ents = [int.from_bytes(d[0x088E+i*2:0x088E+i*2+2],'little') for i in range(7)]
    print('pre-table pairs (a,b):', pre)
    for n,e in enumerate(ents):
        fo = e-0x8000; j = fo; lines = []
        cur = b''
        while True:
            if d[j] == 0x22:
                if cur: lines.append(cur); cur = b''
                hdr = (d[j], d[j+1]); j += 2
                lines.append(('HDR', hdr))
            elif d[j] == 0x5B:
                lines.append(bytes(cur)); cur = b''; j += 1
            elif d[j] == 0xFF:
                if d[j+1] == 0xFF: j += 2; break
                j += 1  # single FF: continuation follows (23 yy)
                if d[j] == 0x23: lines.append(('CONT', (d[j], d[j+1]))); j += 2
            else: cur += bytes([d[j]]); j += 1
        if cur: lines.append(bytes(cur))
        print('entry%d %04X text=%r' % (n, e, b'|'.join(x for x in lines if isinstance(x, bytes))))
        print('   struct:', lines)
if __name__ == '__main__':
    parse(sys.argv[1] if len(sys.argv) > 1 else 'prg5.bin')
