# fqevt.py: parse FQ bank5 event/entity module (file offsets in prg5.bin).
# Event block: 7x2B pre-struct @0x0880, 7xLE ptr table @0x088E
# (CPU = file+0x8000), data @0x089C: chains of [22 xx text] lines,
# 0x5B ends text, single 0xFF + 23 yy continues to line 2, FF FF ends.
# Entity block: 7xLE table @0x0974 -> per-area layouts: 4-word header +
# 8 rows of (x, id, 00, 08). Last three areas share target 0x8CC2.
# Text engine: no static refs to 0x888E in any bank (computed access);
# fixed bank calls bank5 ONLY via C246 -> L8009 (= entry_8009 -> A66D
# init; nearby 800F dispatches on $0508 via L8447 ptr table). Runner open.
import sys
def parse(p):
    d = open(p,'rb').read()
    pre = [tuple(d[0x0880+i*2:0x0880+i*2+2]) for i in range(7)]
    ents = [int.from_bytes(d[0x088E+i*2:0x088E+i*2+2],'little') for i in range(7)]
    print('pre-table pairs:', pre)
    for n,e in enumerate(ents):
        fo = e-0x8000; j = fo; parts = []
        while True:
            if d[j] == 0x22: parts.append(('HDR',(d[j],d[j+1]))); j += 2
            elif d[j] == 0x5B: j += 1
            elif d[j] == 0xFF:
                if d[j+1] == 0xFF: j += 2; break
                j += 1
                if d[j] == 0x23: parts.append(('CONT',(d[j],d[j+1]))); j += 2
            else:
                k = j
                while d[j] not in (0x5B,0xFF,0x22): j += 1
                parts.append(bytes(d[k:j]))
        print('entry%d %04X %r' % (n, e, b'|'.join(x for x in parts if isinstance(x, bytes))))
    t2 = 0x0974
    ents2 = [int.from_bytes(d[t2+j*2:t2+j*2+2],'little') for j in range(7)]
    print('entity table @0974:', ['%04X'%e for e in ents2])
    seen = {}
    for e in ents2:
        fo = e-0x8000
        hdr = [int.from_bytes(d[fo+i*2:fo+i*2+2],'little') for i in range(8)]
        rows = [tuple(d[fo+16+i*4:fo+16+i*4+4]) for i in range(8)]
        tag = 'DUP of %04X' % seen[e] if e in seen else 'rows=%s hdr=%s' % (rows, ['%04X'%h for h in hdr])
        seen.setdefault(e, e)
        print('  %04X: %s' % (e, tag))
if __name__ == '__main__':
    parse(sys.argv[1] if len(sys.argv) > 1 else 'prg5.bin')
