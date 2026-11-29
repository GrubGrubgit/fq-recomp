#!/bin/sh
# concat linked TU (combined.c) + main, inject trap hook + decl, build eng_run
# run from build/engine/; sources live in ../../tools/engine/
cp ../../tools/engine/engine_main.c ./engine_main.c
python3 -c "c=open('combined.c').read().replace('__builtin_trap();','engine_trap(__func__);');m=open('engine_main.c').read();s=c.replace('#include \"runtime.h\"','#include \"runtime.h\"'+chr(10)+'static void engine_trap(const char *site);',1)+m;open('combined_run.c','w').write(s)"
gcc -O0 -I../../tools/lift combined_run.c -o eng_run

