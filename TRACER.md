# Headless tracer -- Fester's Quest (status: scaffold)

Same core as bm-recomp: own minimal 6502 CPU (documented opcodes; undoc trap-and-log),
MMC1 (shift register, PRG 16KB mode, CHR modes), PPU/APU stubs, scripted-input controllers.
ROM: ../work/roms-new/festers-quest-usa.nes (262160B, crc32 4a269ab1, mapper 1/MMC1).

Fixed-bank vectors: NMI $C364 RESET/IRQ $FFF3; stub SEI ; INC $FFF2 ; JMP $C19B.

Next: boot trace -> survey -> first lift.
