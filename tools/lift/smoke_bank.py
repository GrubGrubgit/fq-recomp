# smoke_bank.py: generate a fork-per-entry smoke driver for one lifted TU.
# usage: smoke_bank.py TU_C PREFIX OUT_C
# Driver calls every declared PREFIX_*() zero-state in a fork; classifies:
# return / honest trap (SIGILL/SIGABRT) / timeout-SIGALRM (hardware wait) / BAD.
import os
import re
import sys
tu, prefix, outp = sys.argv[1], sys.argv[2], sys.argv[3]
src = open(tu).read()
pat = "^static void (" + prefix + "[A-Za-z0-9_]+)[(]void[)];"
decls = re.findall(pat, src, re.M)
fns = sorted(set(decls))
inc = os.path.relpath(tu, os.path.dirname(os.path.abspath(outp)))
L = []
L.append("#include <stdio.h>")
L.append("#include <string.h>")
L.append("#include <unistd.h>")
L.append("#include <signal.h>")
L.append("#include <stdlib.h>")
L.append("#include <sys/types.h>")
L.append("#include <sys/wait.h>")
L.append("#include \"" + inc + "\"")
L.append("static void (*fns[])(void) = {")
L += ["  " + f + "," for f in fns]
L.append("};")
L.append("static const char *names[] = {")
L += ["  \"" + f + "\"," for f in fns]
L.append("};")
L.append("int main(int argc,char**argv){setvbuf(stdout,0,_IONBF,0);int ret=0,trap=0,tout=0,bad=0;")
L.append("int start=argc>1?atoi(argv[1]):0,end=argc>2?atoi(argv[2]):" + str(len(fns)) + ";for(int i=start;i<end;i++){")
L.append("pid_t p=fork();if(p==0){alarm(1);memset(ram,0,sizeof ram);A=0;X=0;Y=0;S=0xFD;P=0x24;fns[i]();_exit(0);}")
L.append("int st=0;waitpid(p,&st,0);if(i%25==0)puts(\".\");")
L.append("if(WIFEXITED(st)&&WEXITSTATUS(st)==0)ret++;")
L.append("else if(WIFSIGNALED(st)){int s=WTERMSIG(st);if(s==SIGALRM)tout++;else if(s==SIGILL||s==SIGABRT||s==SIGTRAP)trap++;else{bad++;printf(\"BAD %s sig%d\\n\",names[i],s);}}")
L.append("else{bad++;printf(\"BAD %s stat%d\\n\",names[i],st);}}")
L.append("printf(\"return=%d trap=%d timeout=%d BAD=%d\\n\",ret,trap,tout,bad);")
L.append("return bad!=0;}")
open(outp,"w").write(chr(10).join(L) + chr(10))
print("driver functions:", len(fns))
