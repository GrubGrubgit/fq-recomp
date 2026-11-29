# build_combined.py: FQ engine TU link (E1). Mirrors jts-recomp E1.
import os, re, shutil, subprocess
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
FQ = BASE + "/fq-recomp"
ENG = FQ + "/build/engine"
SNIPS = [(FQ+"/gen/bank3.c.snip",3),(FQ+"/gen/bank4.c.snip",4),(FQ+"/gen/bank5.c.snip",5),(FQ+"/gen/bank6.c.snip",6),(FQ+"/gen/.b7_tmp.snip",7)]
NORETURN = set()
def labaddr(nm):
    t = nm[6:] if nm.startswith("entry_") else nm[1:]
    return int(t,16)
os.makedirs(ENG, exist_ok=True)
shutil.copy(FQ+"/tools/lift/runtime.h", ENG+"/runtime.h")
print("runtime.h synced from tools/lift")
args = []
for sn,b in SNIPS:
    assert os.path.exists(sn), "missing snip "+sn
    args += [sn, str(b)]
r = subprocess.run(["python3", FQ+"/tools/lift/gen_addr.py", ENG+"/addrmap_all.txt", ENG+"/prov_all.txt"]+args, capture_output=True, text=True)
print(r.stdout[-200:])
assert r.returncode == 0
amap = {}
for ln in open(ENG+"/addrmap_all.txt"):
    p = ln.split("#",1)[0].split()
    if p: amap[(int(p[0],16),int(p[1]))] = p[2]
byaddr = {}
for (a,b),nm in amap.items():
    byaddr.setdefault(a, []).append((b,nm))
defined = {}
for b in (3,4,5,6,7):
    ds = set()
    pre = "b%d_" % b
    for ln in open(FQ+"/gen/bank%d.c"%b):
        if not ln.startswith("static void "): continue
        if "{" not in ln: continue
        if "__builtin_trap" in ln: continue
        for tok in ln.split():
            if tok.startswith(pre):
                ds.add(tok.split("(")[0])
    defined[b] = ds
    print("bank%d defined: %d" % (b, len(ds)))
win_needed = {}
for b in (3,4,5,6,7):
    out = []
    for ln in open(FQ+"/gen/bank%d.c"%b):
        m = re.match(r"^static void (b\d+_\w+)\(void\) \{ __builtin_trap", ln)
        if not m:
            out.append(ln.rstrip("\n")); continue
        stub = m.group(1)
        lab = stub.split("_",1)[1]
        a = labaddr(lab)
        if lab in NORETURN:
            out.append(ln.rstrip("\n")+" /* NORETURN-deferred */"); continue
        if a >= 0xC000:
            key = (a,7)
            if key in amap and ("b7_"+amap[key]) in defined[7]:
                out.append("static void %s(void) { b7_%s(); }" % (stub, amap[key]))
            else:
                out.append(ln.rstrip("\n")+" /* no b7 def */")
        else:
            provs = [(pb,pn) for (pb,pn) in byaddr.get(a,[]) if pb != 7 and (("b%d_"%pb)+pn) in defined[pb]]
            if provs:
                win_needed[a] = provs
                out.append("static void %s(void) { win_%04X(); }" % (stub, a))
            else:
                out.append(ln.rstrip("\n")+" /* no window provider */")
    open(ENG+"/link_%d.c"%b,"w").write("\n".join(out)+"\n")
with open(ENG+"/engine_link.c","w") as f:
    f.write('#include "runtime.h"\n')
    for a in sorted(win_needed):
        f.write("static void win_%04X(void) {\n" % a)
        for (pb,pn) in sorted(win_needed[a]):
            f.write("    if (swbank == prg[%d]) { b%d_%s(); b5_unwind = 0; return; }\n" % (pb,pb,pn))
        f.write("    __builtin_trap();\n}\n")
print("window dispatchers:", len(win_needed))
with open(ENG+"/combined.c","w") as f:
    f.write('#include "runtime.h"\n')
    for b in (3,4,5,6,7):
        for d in sorted(defined[b]):
            f.write("static void %s(void);\n" % d)
    for a in sorted(win_needed):
        f.write("static void win_%04X(void);\n" % a)
    for b in (3,4,5,6,7):
        for ln in open(ENG+"/link_%d.c"%b):
            if ln.strip() == '#include "runtime.h"': continue
            f.write(ln)
    for ln in open(ENG+"/engine_link.c"):
        if ln.strip() == '#include "runtime.h"': continue
        f.write(ln)
r = subprocess.run(["gcc","-O0","-Wall","-Wextra","-fsyntax-only","-I"+FQ+"/tools/lift", ENG+"/combined.c"], capture_output=True, text=True, cwd=ENG)
print("cc diagnostic lines:", len(r.stderr.splitlines()))
print(r.stderr[:2000])
open(ENG+"/combined_cc.log","w").write(r.stdout+r.stderr)

