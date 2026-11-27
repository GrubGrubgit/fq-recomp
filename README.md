# Fester's Quest (USA) -- static recompilation repo

Portable higher-level (C) recompilation of Fester's Quest (USA, NES, MMC1).
Input: the verified disassembly in ../fq-disasm (plus ../work/roms-new assets).
No ROMs or copyrighted bytes are committed here -- only original code.

Pipeline (seeded from bm-recomp, same mechanism):
- tools/trace/trace ROM OUTFILE FRAMES: headless 6502+MMC1 tracer, logs PC + PRG bank;
- tools/lift/survey.py BANK BANKSDIR INFODIR: static coverage/blocker survey of bank .s + .info;
- tools/lift/gen_bank.py + lift.py: slice a bank .s into kept groups, lift to portable C in gen/;
- tools/lift make test: pipeline self-tests on fixtures (incl. ROM loader sanity vs reset stub).

Status: scaffold (pipeline proven on fixtures; game lift pending).
