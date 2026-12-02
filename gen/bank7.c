#include "runtime.h"
static int c319_live; static int c319_restart;
static void b7_LC004(void);
static void b7_LC024(void);
static void b7_LC030(void);
static void b7_LC059(void);
static void b7_LC0B1(void);
static void b7_LC0B3(void);
static void b7_LC0C0(void);
static void b7_LC0D6(void);
static void b7_LC0E0(void);
static void b7_LC0E4(void);
static void b7_LC11A(void);
static void b7_LC136(void);
static void b7_LC13E(void);
static void b7_LC167(void);
static void b7_LC1A7(void);
static void b7_LC1AC(void);
static void b7_LC1F5(void);
static void b7_LC1F9(void);
static void b7_LC204(void);
static void b7_LC208(void);
static void b7_LC246(void);
static void b7_LC267(void);
static void b7_LC27E(void);
static void b7_LC29D(void);
static void b7_LC2C2(void);
static void b7_LC2D4(void);
static void b7_LC2DE(void);
static void b7_LC2ED(void);
static void b7_LC2FC(void);
static void b7_LC30C(void);
static void b7_LC334(void);
static void b7_LC33B(void);
static void b7_LC346(void);
static void b7_LC3E6(void);
static void b7_LC3E7(void);
static void b7_LC3EE(void);
static void b7_LC3F5(void);
static void b7_LC401(void);
static void b7_LC41F(void);
static void b7_LC439(void);
static void b7_LC9D2(void);
static void b7_LC9ED(void);
static void b7_LC9FE(void);
static void b7_LCA0E(void);
static void b7_LCA11(void);
static void b7_LCA35(void);
static void b7_LCA61(void);
static void b7_LCA7A(void);
static void b7_LCA7C(void);
static void b7_LCA7F(void);
static void b7_LCA95(void);
static void b7_LCAA5(void);
static void b7_LCAAF(void);
static void b7_LCAB6(void);
static void b7_LCAFD(void);
static void b7_LCB1C(void);
static void b7_LCB1E(void);
static void b7_LCB4F(void);
static void b7_LCB58(void);
static void b7_LCB88(void);
static void b7_LCBA9(void);
static void b7_LCBB8(void);
static void b7_LCBD8(void);
static void b7_LCBDA(void);
static void b7_LCBF7(void);
static void b7_LCBFF(void);
static void b7_LCC18(void);
static void b7_LCC20(void);
static void b7_LCC34(void);
static void b7_LCC3C(void);
static void b7_LCC55(void);
static void b7_LCC63(void);
static void b7_LCCC1(void);
static void b7_LCCCA(void);
static void b7_LCCE7(void);
static void b7_LCD0B(void);
static void b7_LCD38(void);
static void b7_LCD6B(void);
static void b7_LCD6D(void);
static void b7_LCD86(void);
static void b7_LCD97(void);
static void b7_LCDB0(void);
static void b7_LCDBA(void);
static void b7_LCDBD(void);
static void b7_LCDC5(void);
static void b7_LCDCD(void);
static void b7_LCE15(void);
static void b7_LCE2B(void);
static void b7_LCE4E(void);
static void b7_LCE6F(void);
static void b7_LCE72(void);
static void b7_LCE8B(void);
static void b7_LCE97(void);
static void b7_LCEA6(void);
static void b7_LCEAF(void);
static void b7_LCEE7(void);
static void b7_LCF33(void);
static void b7_LCF3F(void);
static void b7_LCF4B(void);
static void b7_LCF4E(void);
static void b7_LCF57(void);
static void b7_LCF7C(void);
static void b7_LCF82(void);
static void b7_LCF9B(void);
static void b7_LCFA0(void);
static void b7_LCFCC(void);
static void b7_LCFD4(void);
static void b7_LCFDF(void);
static void b7_LCFE9(void);
static void b7_LCFF9(void);
static void b7_LCFFE(void);
static void b7_LD023(void);
static void b7_LD02E(void);
static void b7_LD038(void);
static void b7_LD048(void);
static void b7_LD04D(void);
static void b7_LD074(void);
static void b7_LD07A(void);
static void b7_LD0A0(void);
static void b7_LD0A5(void);
static void b7_LD0BB(void);
static void b7_LD0D6(void);
static void b7_LD0EB(void);
static void b7_LD102(void);
static void b7_LD107(void);
static void b7_LD11C(void);
static void b7_LD121(void);
static void b7_LD139(void);
static void b7_LD156(void);
static void b7_LD15C(void);
static void b7_LD16A(void);
static void b7_LD170(void);
static void b7_LD172(void);
static void b7_LD1B5(void);
static void b7_LD1BE(void);
static void b7_LD266(void);
static void b7_LD26D(void);
static void b7_LD27B(void);
static void b7_LD282(void);
static void b7_LD290(void);
static void b7_LD29E(void);
static void b7_LDD69(void);
static void b7_LDDB0(void);
static void b7_LDDBC(void);
static void b7_LDDBE(void);
static void b7_LDDBF(void);
static void b7_LDDFA(void);
static void b7_LDE04(void);
static void b7_LDE0E(void);
static void b7_LDE11(void);
static void b7_LDE4F(void);
static void b7_LDE5B(void);
static void b7_LDE67(void);
static void b7_LDE68(void);
static void b7_LDE9F(void);
static void b7_LDEA9(void);
static void b7_LDEB3(void);
static void b7_LDEBF(void);
static void b7_LDF67(void);
static void b7_LDF74(void);
static void b7_LDF82(void);
static void b7_LDF8A(void);
static void b7_LDFB6(void);
static void b7_LDFC7(void);
static void b7_LDFD5(void);
static void b7_LDFDD(void);
static void b7_LDFFF(void);
static void b7_LE03B(void);
static void b7_LE042(void);
static void b7_LE049(void);
static void b7_LE09A(void);
static void b7_LE0A1(void);
static void b7_LE0C6(void);
static void b7_LE0E0(void);
static void b7_LE150(void);
static void b7_LE1AA(void);
static void b7_LE1C0(void);
static void b7_LE1C6(void);
static void b7_LE1DC(void);
static void b7_LE1EC(void);
static void b7_LE202(void);
static void b7_LE207(void);
static void b7_LE243(void);
static void b7_LE251(void);
static void b7_LE269(void);
static void b7_LE276(void);
static void b7_LE283(void);
static void b7_LE290(void);
static void b7_LE29D(void);
static void b7_LE31E(void);
static void b7_LE32E(void);
static void b7_LE33F(void);
static void b7_LE349(void);
static void b7_LE844(void);
static void b7_LE85D(void);
static void b7_LE865(void);
static void b7_LE868(void);
static void b7_LE899(void);
static void b7_LE8B2(void);
static void b7_LE8D2(void);
static void b7_LE8E6(void);
static void b7_LE8F7(void);
static void b7_LE90B(void);
static void b7_LE914(void);
static void b7_LE97B(void);
static void b7_LE9B6(void);
static void b7_LE9C2(void);
static void b7_LE9CF(void);
static void b7_LE9D8(void);
static void b7_LEA10(void);
static void b7_LEA1A(void);
static void b7_LEA1D(void);
static void b7_LEA26(void);
static void b7_LEA47(void);
static void b7_LEA63(void);
static void b7_LEA78(void);
static void b7_LEA8B(void);
static void b7_LEA91(void);
static void b7_LEAA5(void);
static void b7_LEAAB(void);
static void b7_LEAB6(void);
static void b7_LEAC0(void);
static void b7_LEB3D(void);
static void b7_LEB4B(void);
static void b7_LEB65(void);
static void b7_LEB6E(void);
static void b7_LEB72(void);
static void b7_LEB80(void);
static void b7_LEB8E(void);
static void b7_LEB9B(void);
static void b7_LEBA7(void);
static void b7_LEBAA(void);
static void b7_LEBE4(void);
static void b7_LEBFE(void);
static void b7_entry_C000(void);
static void b7_entry_C015(void);
static void b7_entry_C046(void);
static void b7_entry_C053(void);
static void b7_entry_C072(void);
static void b7_entry_C088(void);
static void b7_entry_C091(void);
static void b7_entry_C09A(void);
static void b7_entry_C0C7(void);
static void b7_entry_C0CC(void);
static void b7_entry_C0D4(void);
static void b7_entry_C0FF(void);
static void b7_entry_C106(void);
static void b7_entry_C10B(void);
static void b7_entry_C125(void);
static void b7_entry_C13F(void);
static void b7_entry_C144(void);
static void b7_entry_C146(void);
static void b7_entry_C155(void);
static void b7_entry_C168(void);
static void b7_entry_C179(void);
static void b7_entry_C18A(void);
static void b7_entry_C19B(void);
static void b7_entry_C233(void);
static void b7_entry_C24E(void);
static void b7_entry_C26E(void);
static void b7_entry_C284(void);
static void b7_entry_C2B5(void);
static void b7_entry_C2E1(void);
static void b7_entry_C319(void);
static void b7_entry_C34E(void);
static void b7_entry_C364(void);
static void b7_entry_C365(void);
static void b7_entry_C366(void);
static void b7_entry_C367(void);
static void b7_entry_C368(void);
static void b7_entry_C369(void);
static void b7_entry_C36B(void);
static void b7_entry_C36D(void);
static void b7_entry_C36F(void);
static void b7_entry_C371(void);
static void b7_entry_C374(void);
static void b7_entry_C376(void);
static void b7_entry_C379(void);
static void b7_entry_C37C(void);
static void b7_entry_C37F(void);
static void b7_entry_C382(void);
static void b7_entry_C385(void);
static void b7_entry_C388(void);
static void b7_entry_C38A(void);
static void b7_entry_C38D(void);
static void b7_entry_C38F(void);
static void b7_entry_C392(void);
static void b7_entry_C394(void);
static void b7_entry_C397(void);
static void b7_entry_C399(void);
static void b7_entry_C39C(void);
static void b7_entry_C39F(void);
static void b7_entry_C3A1(void);
static void b7_entry_C3A3(void);
static void b7_entry_C3A5(void);
static void b7_entry_C3A8(void);
static void b7_entry_C3AB(void);
static void b7_entry_C3AD(void);
static void b7_entry_C3B0(void);
static void b7_entry_C3B2(void);
static void b7_entry_C3B4(void);
static void b7_entry_C3B6(void);
static void b7_entry_C3B8(void);
static void b7_entry_C3BA(void);
static void b7_entry_C3BC(void);
static void b7_entry_C3BE(void);
static void b7_entry_C3BF(void);
static void b7_entry_C3C0(void);
static void b7_entry_C3C1(void);
static void b7_entry_C3C2(void);
static void b7_entry_C3C3(void);
static void b7_entry_C3C4(void);
static void b7_entry_C3C5(void);
static void b7_entry_C3E2(void);
static void b7_entry_C3FC(void);
static void b7_entry_C968(void);
static void b7_entry_C96A(void);
static void b7_entry_C96D(void);
static void b7_entry_C970(void);
static void b7_entry_C973(void);
static void b7_entry_C974(void);
static void b7_entry_C977(void);
static void b7_entry_C978(void);
static void b7_entry_C97B(void);
static void b7_entry_C97C(void);
static void b7_entry_C97F(void);
static void b7_entry_C980(void);
static void b7_entry_C983(void);
static void b7_entry_C986(void);
static void b7_entry_C989(void);
static void b7_entry_C98A(void);
static void b7_entry_C98D(void);
static void b7_entry_C98E(void);
static void b7_entry_C991(void);
static void b7_entry_C992(void);
static void b7_entry_C995(void);
static void b7_entry_C996(void);
static void b7_entry_C999(void);
static void b7_entry_C9BE(void);
static void b7_entry_C9E8(void);
static void b7_entry_C9EA(void);
static void b7_entry_C9EC(void);
static void b7_entry_CA0F(void);
static void b7_entry_CA2A(void);
static void b7_entry_CA86(void);
static void b7_entry_CAF8(void);
static void b7_entry_CB21(void);
static void b7_entry_CC5A(void);
static void b7_entry_CC83(void);
static void b7_entry_CE1E(void);
static void b7_entry_CE34(void);
static void b7_entry_CE9E(void);
static void b7_entry_CF27(void);
static void b7_entry_CF5C(void);
static void b7_entry_CF74(void);
static void b7_entry_CF93(void);
static void b7_entry_D088(void);
static void b7_entry_D098(void);
static void b7_entry_D0CE(void);
static void b7_entry_D0E3(void);
static void b7_entry_D0FA(void);
static void b7_entry_D114(void);
static void b7_entry_D14E(void);
static void b7_entry_D162(void);
static void b7_entry_D1C3(void);
static void b7_entry_D23A(void);
static void b7_entry_D29F(void);
static void b7_entry_DEC0(void);
static void b7_entry_DEE1(void);
static void b7_entry_DF0F(void);
static void b7_entry_DF5F(void);
static void b7_entry_DFA5(void);
static void b7_entry_DFAE(void);
static void b7_entry_DFFD(void);
static void b7_entry_E004(void);
static void b7_entry_E04A(void);
static void b7_entry_E05C(void);
static void b7_entry_E0A8(void);
static void b7_entry_E0AA(void);
static void b7_entry_E0AC(void);
static void b7_entry_E0AD(void);
static void b7_entry_E0B0(void);
static void b7_entry_E0B2(void);
static void b7_entry_E0B5(void);
static void b7_entry_E0B7(void);
static void b7_entry_E0BA(void);
static void b7_entry_E0BB(void);
static void b7_entry_E0BD(void);
static void b7_entry_E0F3(void);
static void b7_entry_E0F5(void);
static void b7_entry_E0F7(void);
static void b7_entry_E0FA(void);
static void b7_entry_E0FC(void);
static void b7_entry_E0FE(void);
static void b7_entry_E101(void);
static void b7_entry_E102(void);
static void b7_entry_E104(void);
static void b7_entry_E106(void);
static void b7_entry_E108(void);
static void b7_entry_E10A(void);
static void b7_entry_E10D(void);
static void b7_entry_E10F(void);
static void b7_entry_E112(void);
static void b7_entry_E113(void);
static void b7_entry_E115(void);
static void b7_entry_E117(void);
static void b7_entry_E118(void);
static void b7_entry_E11A(void);
static void b7_entry_E11B(void);
static void b7_entry_E11D(void);
static void b7_entry_E120(void);
static void b7_entry_E123(void);
static void b7_entry_E124(void);
static void b7_entry_E126(void);
static void b7_entry_E128(void);
static void b7_entry_E12A(void);
static void b7_entry_E12C(void);
static void b7_entry_E12D(void);
static void b7_entry_E17B(void);
static void b7_entry_E22B(void);
static void b7_entry_E2A5(void);
static void b7_entry_E2F0(void);
static void b7_entry_E2F3(void);
static void b7_entry_E2FA(void);
static void b7_entry_E307(void);
static void b7_entry_E32F(void);
static void b7_entry_E335(void);
static void b7_entry_E840(void);
static void b7_entry_E871(void);
static void b7_entry_E904(void);
static void b7_entry_EAAE(void);
static void b7_entry_EB39(void);
static void b7_entry_EB45(void);
static void b7_entry_EBFC(void);
static void b7_entry_FFF3(void);
static void b7_entry_FFF4(void);
static void b7_entry_FFF7(void);
static void b7_L8000(void);
static void b7_L8003(void);
static void b7_L8006(void);
static void b7_L8009(void);
static void b7_L800C(void);
static void b7_L84AF(void);
static void b7_L9A3B(void);
static void b7_L9AB2(void);
static void b7_L9AE9(void);
static void b7_L9C0A(void);
static void b7_LACEE(void);
static void b7_LB63A(void);
static void b7_vec_0000(void);
static void b7_L8510(void);
static void b7_L8594(void);
static void b7_L862B(void);
static void b7_L86CF(void);
static void b7_L87AC(void);
static void b7_L88DC(void);
static void b7_L8982(void);
static void b7_L8A32(void);
static void b7_L8ADF(void);
static void b7_L8B95(void);
static void b7_L8C0F(void);
static void b7_L8D0C(void);
static void b7_L8DB7(void);
static void b7_L8E42(void);
static void b7_L8EF2(void);
static void b7_L8F98(void);
static void b7_L907C(void);
static void b7_L90E3(void);
static void b7_L9187(void);
static void b7_L9213(void);
static void b7_L929F(void);
static void b7_L9330(void);
static void b7_L9802(void);
static void b7_entry_CF74(void);
static void b7_entry_CF93(void);
static void b7_entry_D098(void);
static void b7_entry_D0CE(void);
static void b7_entry_D0E3(void);
static void b7_entry_D0FA(void);
static void b7_entry_D114(void);
static void b7_entry_D14E(void);
static void b7_entry_D162(void);
static void __attribute__((used)) b7_entry_C000(void) {
nmi_pc = 0xC000;
nmi_poll("b7_entry_C000");
A = 0xAC; setZN(A);
cycles += 2;
nmi_pc = 0xC002;
nmi_poll("b7_entry_C000");
WR(0xC0, A);
cycles += 3;
nmi_pc = 0xC004;
nmi_poll("b7_entry_C000");
b7_LC004();
return;
}
static void __attribute__((used)) b7_LC004(void) {
b7_LC004_top:;
nmi_pc = 0xC004;
nmi_poll("b7_LC004");
A = RD(0xF0); setZN(A);
cycles += 3;
nmi_pc = 0xC006;
nmi_poll("b7_LC004");
cycles += 2;
nmi_pc = 0xC004;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC004"); goto b7_LC004_top; }
nmi_pc = 0xC008;
nmi_poll("b7_LC004");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC00A;
nmi_poll("b7_LC004");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xC00C;
nmi_poll("b7_LC004");
cycles += 6;
return;
nmi_pc = 0xC00D;
nmi_poll("b7_LC004");
}
static void __attribute__((used)) b7_entry_C015(void) {
b7_entry_C015_top:;
nmi_pc = 0xC015;
nmi_poll("b7_entry_C015");
A = RD((uint16_t)(0xF5 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xC017;
nmi_poll("b7_entry_C015");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC018;
nmi_poll("b7_entry_C015");
{ uint8_t _m = RD((uint16_t)(0xF7 + X)); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC01A;
nmi_poll("b7_entry_C015");
{ uint8_t _m = RD((uint16_t)(0xF5 + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC01C;
nmi_poll("b7_entry_C015");
WR((uint16_t)(0xF5 + X), A);
cycles += 4;
nmi_pc = 0xC01E;
nmi_poll("b7_entry_C015");
WR((uint16_t)(0xF7 + X), Y);
cycles += 4;
nmi_pc = 0xC020;
nmi_poll("b7_entry_C015");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC021;
nmi_poll("b7_entry_C015");
cycles += 2;
nmi_pc = 0xC015;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_entry_C015"); goto b7_entry_C015_top; }
nmi_pc = 0xC023;
nmi_poll("b7_entry_C015");
cycles += 6;
return;
nmi_pc = 0xC024;
nmi_poll("b7_entry_C015");
}
static void __attribute__((used)) b7_LC024(void) {
nmi_pc = 0xC024;
nmi_poll("b7_LC024");
X = RD(0xFB); setZN(X);
cycles += 3;
nmi_pc = 0xC026;
nmi_poll("b7_LC024");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC027;
nmi_poll("b7_LC024");
WR(0x4016, X);
cycles += 4;
nmi_pc = 0xC02A;
nmi_poll("b7_LC024");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC02B;
nmi_poll("b7_LC024");
WR(0x4016, X);
cycles += 4;
nmi_pc = 0xC02E;
nmi_poll("b7_LC024");
X = 0x08; setZN(X);
cycles += 2;
nmi_pc = 0xC030;
nmi_poll("b7_LC024");
b7_LC030();
return;
}
static void __attribute__((used)) b7_LC030(void) {
b7_LC030_top:;
nmi_pc = 0xC030;
nmi_poll("b7_LC030");
A = RD(0x4016); setZN(A);
cycles += 4;
nmi_pc = 0xC033;
nmi_poll("b7_LC030");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC034;
nmi_poll("b7_LC030");
{ uint8_t _v = RD(0xF5); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0xF5, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC036;
nmi_poll("b7_LC030");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC037;
nmi_poll("b7_LC030");
{ uint8_t _v = RD(0x20); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x20, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC039;
nmi_poll("b7_LC030");
A = RD(0x4017); setZN(A);
cycles += 4;
nmi_pc = 0xC03C;
nmi_poll("b7_LC030");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC03D;
nmi_poll("b7_LC030");
{ uint8_t _v = RD(0xF6); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0xF6, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC03F;
nmi_poll("b7_LC030");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC040;
nmi_poll("b7_LC030");
{ uint8_t _v = RD(0x21); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x21, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC042;
nmi_poll("b7_LC030");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC043;
nmi_poll("b7_LC030");
cycles += 2;
nmi_pc = 0xC030;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC030"); goto b7_LC030_top; }
nmi_pc = 0xC045;
nmi_poll("b7_LC030");
cycles += 6;
return;
nmi_pc = 0xC046;
nmi_poll("b7_LC030");
}
static void __attribute__((used)) b7_entry_C046(void) {
nmi_pc = 0xC046;
nmi_poll("b7_entry_C046");
A = RD(0x20); setZN(A);
cycles += 3;
nmi_pc = 0xC048;
nmi_poll("b7_entry_C046");
{ uint8_t _m = RD(0xF5); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xC04A;
nmi_poll("b7_entry_C046");
WR(0xF5, A);
cycles += 3;
nmi_pc = 0xC04C;
nmi_poll("b7_entry_C046");
A = RD(0x21); setZN(A);
cycles += 3;
nmi_pc = 0xC04E;
nmi_poll("b7_entry_C046");
{ uint8_t _m = RD(0xF6); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xC050;
nmi_poll("b7_entry_C046");
WR(0xF6, A);
cycles += 3;
nmi_pc = 0xC052;
nmi_poll("b7_entry_C046");
cycles += 6;
return;
nmi_pc = 0xC053;
nmi_poll("b7_entry_C046");
}
static void __attribute__((used)) b7_entry_C053(void) {
nmi_pc = 0xC053;
nmi_poll("b7_entry_C053");
nmi_poll("b7_entry_C053");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x55; S = (uint8_t)(S - 1);
b7_LC024();
S = (uint8_t)(S + 2);
nmi_pc = 0xC056;
nmi_poll("b7_entry_C053");
nmi_pc = 0xC056;
nmi_poll("b7_entry_C053");
nmi_poll("b7_entry_C053");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x58; S = (uint8_t)(S - 1);
b7_entry_C046();
S = (uint8_t)(S + 2);
nmi_pc = 0xC059;
nmi_poll("b7_entry_C053");
nmi_pc = 0xC059;
nmi_poll("b7_entry_C053");
b7_LC059();
return;
}
static void __attribute__((used)) b7_LC059(void) {
b7_LC059_top:;
nmi_pc = 0xC059;
nmi_poll("b7_LC059");
Y = RD(0xF5); setZN(Y);
cycles += 3;
nmi_pc = 0xC05B;
nmi_poll("b7_LC059");
A = RD(0xF6); setZN(A);
cycles += 3;
nmi_pc = 0xC05D;
nmi_poll("b7_LC059");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC05E;
nmi_poll("b7_LC059");
nmi_poll("b7_LC059");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x60; S = (uint8_t)(S - 1);
b7_LC024();
S = (uint8_t)(S + 2);
nmi_pc = 0xC061;
nmi_poll("b7_LC059");
nmi_pc = 0xC061;
nmi_poll("b7_LC059");
nmi_poll("b7_LC059");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x63; S = (uint8_t)(S - 1);
b7_entry_C046();
S = (uint8_t)(S + 2);
nmi_pc = 0xC064;
nmi_poll("b7_LC059");
nmi_pc = 0xC064;
nmi_poll("b7_LC059");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC065;
nmi_poll("b7_LC059");
{ uint8_t _m = RD(0xF6); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC067;
nmi_poll("b7_LC059");
cycles += 2;
nmi_pc = 0xC059;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC059"); goto b7_LC059_top; }
nmi_pc = 0xC069;
nmi_poll("b7_LC059");
{ uint8_t _m = RD(0xF5); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC06B;
nmi_poll("b7_LC059");
cycles += 2;
nmi_pc = 0xC059;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC059"); goto b7_LC059_top; }
nmi_pc = 0xC06D;
nmi_poll("b7_LC059");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xC06F;
nmi_poll("b7_LC059");
nmi_poll("b7_LC059");
cycles += 3;
b7_entry_C015(); return;
nmi_pc = 0xC072;
nmi_poll("b7_LC059");
}
static void __attribute__((used)) b7_entry_C072(void) {
nmi_pc = 0xC072;
nmi_poll("b7_entry_C072");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC073;
nmi_poll("b7_entry_C072");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC074;
nmi_poll("b7_entry_C072");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC075;
nmi_poll("b7_entry_C072");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC076;
nmi_poll("b7_entry_C072");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC078;
nmi_poll("b7_entry_C072");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC079;
nmi_poll("b7_entry_C072");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC07B;
nmi_poll("b7_entry_C072");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC07D;
nmi_poll("b7_entry_C072");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC07E;
nmi_poll("b7_entry_C072");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC07F;
nmi_poll("b7_entry_C072");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC081;
nmi_poll("b7_entry_C072");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC083;
nmi_poll("b7_entry_C072");
WR(0x0000, X);
cycles += 3;
nmi_pc = 0xC085;
nmi_poll("b7_entry_C072");
nmi_poll("b7_entry_C072");
cycles += 5;
b7_vec_0000(); return;
nmi_pc = 0xC088;
nmi_poll("b7_entry_C072");
}
static void __attribute__((used)) b7_entry_C088(void) {
nmi_pc = 0xC088;
nmi_poll("b7_entry_C088");
A = RD(0xFE); setZN(A);
cycles += 3;
nmi_pc = 0xC08A;
nmi_poll("b7_entry_C088");
{ uint8_t _m = 0xE7; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC08C;
nmi_poll("b7_entry_C088");
WR(0xFE, A);
cycles += 3;
nmi_pc = 0xC08E;
nmi_poll("b7_entry_C088");
nmi_poll("b7_entry_C088");
cycles += 3;
b7_entry_C000(); return;
nmi_pc = 0xC091;
nmi_poll("b7_entry_C088");
}
static void __attribute__((used)) b7_entry_C091(void) {
nmi_pc = 0xC091;
nmi_poll("b7_entry_C091");
A = RD(0xFE); setZN(A);
cycles += 3;
nmi_pc = 0xC093;
nmi_poll("b7_entry_C091");
{ uint8_t _m = 0x18; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC095;
nmi_poll("b7_entry_C091");
WR(0xFE, A);
cycles += 3;
nmi_pc = 0xC097;
nmi_poll("b7_entry_C091");
nmi_poll("b7_entry_C091");
cycles += 3;
b7_entry_C000(); return;
nmi_pc = 0xC09A;
nmi_poll("b7_entry_C091");
}
static void __attribute__((used)) b7_entry_C09A(void) {
nmi_pc = 0xC09A;
nmi_poll("b7_entry_C09A");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC09C;
nmi_poll("b7_entry_C09A");
WR(0x0000, X);
cycles += 3;
nmi_pc = 0xC09E;
nmi_poll("b7_entry_C09A");
WR(0x02, Y);
cycles += 3;
nmi_pc = 0xC0A0;
nmi_poll("b7_entry_C09A");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC0A3;
nmi_poll("b7_entry_C09A");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC0A5;
nmi_poll("b7_entry_C09A");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC0A8;
nmi_poll("b7_entry_C09A");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC0AA;
nmi_poll("b7_entry_C09A");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC0AD;
nmi_poll("b7_entry_C09A");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xC0AF;
nmi_poll("b7_entry_C09A");
Y = 0x1E; setZN(Y);
cycles += 2;
nmi_pc = 0xC0B1;
nmi_poll("b7_entry_C09A");
b7_LC0B1();
return;
}
static void __attribute__((used)) b7_LC0B1(void) {
nmi_pc = 0xC0B1;
nmi_poll("b7_LC0B1");
X = 0x20; setZN(X);
cycles += 2;
nmi_pc = 0xC0B3;
nmi_poll("b7_LC0B1");
b7_LC0B3();
return;
}
static void __attribute__((used)) b7_LC0B3(void) {
b7_LC0B3_top:;
nmi_pc = 0xC0B3;
nmi_poll("b7_LC0B3");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xC0B6;
nmi_poll("b7_LC0B3");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC0B7;
nmi_poll("b7_LC0B3");
cycles += 2;
nmi_pc = 0xC0B3;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC0B3"); goto b7_LC0B3_top; }
nmi_pc = 0xC0B9;
nmi_poll("b7_LC0B3");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC0BA;
nmi_poll("b7_LC0B3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC0B1(); return; }
nmi_pc = 0xC0BC;
nmi_poll("b7_LC0B3");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xC0BE;
nmi_poll("b7_LC0B3");
X = 0x40; setZN(X);
cycles += 2;
nmi_pc = 0xC0C0;
nmi_poll("b7_LC0B3");
b7_LC0C0();
return;
}
static void __attribute__((used)) b7_LC0C0(void) {
b7_LC0C0_top:;
nmi_pc = 0xC0C0;
nmi_poll("b7_LC0C0");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xC0C3;
nmi_poll("b7_LC0C0");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC0C4;
nmi_poll("b7_LC0C0");
cycles += 2;
nmi_pc = 0xC0C0;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC0C0"); goto b7_LC0C0_top; }
nmi_pc = 0xC0C6;
nmi_poll("b7_LC0C0");
cycles += 6;
return;
nmi_pc = 0xC0C7;
nmi_poll("b7_LC0C0");
}
static void __attribute__((used)) b7_entry_C0C7(void) {
nmi_pc = 0xC0C7;
nmi_poll("b7_entry_C0C7");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC0C9;
nmi_poll("b7_entry_C0C7");
nmi_poll("b7_entry_C0C7");
cycles += 3;
b7_entry_C0D4(); return;
nmi_pc = 0xC0CC;
nmi_poll("b7_entry_C0C7");
}
static void __attribute__((used)) b7_entry_C0CC(void) {
nmi_pc = 0xC0CC;
nmi_poll("b7_entry_C0CC");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xC0CE;
nmi_poll("b7_entry_C0CC");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC0D0;
nmi_poll("b7_entry_C0CC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC0E0(); return; }
nmi_pc = 0xC0D2;
nmi_poll("b7_entry_C0CC");
Y = RD(0xEF); setZN(Y);
cycles += 3;
nmi_pc = 0xC0D4;
nmi_poll("b7_entry_C0CC");
b7_entry_C0D4();
return;
}
static void __attribute__((used)) b7_entry_C0D4(void) {
nmi_pc = 0xC0D4;
nmi_poll("b7_entry_C0D4");
A = 0xF4; setZN(A);
cycles += 2;
nmi_pc = 0xC0D6;
nmi_poll("b7_entry_C0D4");
b7_LC0D6();
return;
}
static void __attribute__((used)) b7_LC0D6(void) {
b7_LC0D6_top:;
nmi_pc = 0xC0D6;
nmi_poll("b7_LC0D6");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xC0D9;
nmi_poll("b7_LC0D6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC0DA;
nmi_poll("b7_LC0D6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC0DB;
nmi_poll("b7_LC0D6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC0DC;
nmi_poll("b7_LC0D6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC0DD;
nmi_poll("b7_LC0D6");
cycles += 2;
nmi_pc = 0xC0D6;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC0D6"); goto b7_LC0D6_top; }
nmi_pc = 0xC0DF;
nmi_poll("b7_LC0D6");
cycles += 6;
return;
nmi_pc = 0xC0E0;
nmi_poll("b7_LC0D6");
}
static void __attribute__((used)) b7_LC0E0(void) {
nmi_pc = 0xC0E0;
nmi_poll("b7_LC0E0");
Y = RD(0xEF); setZN(Y);
cycles += 3;
nmi_pc = 0xC0E2;
nmi_poll("b7_LC0E0");
A = 0xF4; setZN(A);
cycles += 2;
nmi_pc = 0xC0E4;
nmi_poll("b7_LC0E0");
b7_LC0E4();
return;
}
static void __attribute__((used)) b7_LC0E4(void) {
b7_LC0E4_top:;
nmi_pc = 0xC0E4;
nmi_poll("b7_LC0E4");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xC0E7;
nmi_poll("b7_LC0E4");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC0E8;
nmi_poll("b7_LC0E4");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC0E9;
nmi_poll("b7_LC0E4");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC0EA;
nmi_poll("b7_LC0E4");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC0EB;
nmi_poll("b7_LC0E4");
cycles += 2;
nmi_pc = 0xC0E4;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC0E4"); goto b7_LC0E4_top; }
nmi_pc = 0xC0ED;
nmi_poll("b7_LC0E4");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xC0F0;
nmi_poll("b7_LC0E4");
cycles += 6;
return;
nmi_pc = 0xC0F1;
nmi_poll("b7_LC0E4");
}
static void __attribute__((used)) b7_entry_C0FF(void) {
b7_entry_C0FF_top:;
nmi_pc = 0xC0FF;
nmi_poll("b7_entry_C0FF");
nmi_poll("b7_entry_C0FF");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x01; S = (uint8_t)(S - 1);
b7_entry_C000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC102;
nmi_poll("b7_entry_C0FF");
nmi_pc = 0xC102;
nmi_poll("b7_entry_C0FF");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC103;
nmi_poll("b7_entry_C0FF");
cycles += 2;
nmi_pc = 0xC0FF;
if ((!(P & 0x02))) { cycles += 2; nmi_poll("b7_entry_C0FF"); goto b7_entry_C0FF_top; }
nmi_pc = 0xC105;
nmi_poll("b7_entry_C0FF");
cycles += 6;
return;
nmi_pc = 0xC106;
nmi_poll("b7_entry_C0FF");
}
static void __attribute__((used)) b7_entry_C106(void) {
nmi_pc = 0xC106;
nmi_poll("b7_entry_C106");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC109;
nmi_poll("b7_entry_C106");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC10B;
nmi_poll("b7_entry_C106");
b7_entry_C10B();
return;
}
static void __attribute__((used)) b7_entry_C10B(void) {
nmi_pc = 0xC10B;
nmi_poll("b7_entry_C10B");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC10D;
nmi_poll("b7_entry_C10B");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC10F;
nmi_poll("b7_entry_C10B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC13E(); return; }
nmi_pc = 0xC111;
nmi_poll("b7_entry_C10B");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC114;
nmi_poll("b7_entry_C10B");
{ uint8_t _v = (uint8_t)(RD(0x0000) + 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC116;
nmi_poll("b7_entry_C10B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC11A(); return; }
nmi_pc = 0xC118;
nmi_poll("b7_entry_C10B");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC11A;
nmi_poll("b7_entry_C10B");
b7_LC11A();
return;
}
static void __attribute__((used)) b7_LC11A(void) {
nmi_pc = 0xC11A;
nmi_poll("b7_LC11A");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC11C;
nmi_poll("b7_LC11A");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC11F;
nmi_poll("b7_LC11A");
{ uint8_t _v = (uint8_t)(RD(0x0000) + 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC121;
nmi_poll("b7_LC11A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C125(); return; }
nmi_pc = 0xC123;
nmi_poll("b7_LC11A");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC125;
nmi_poll("b7_LC11A");
b7_entry_C125();
return;
}
static void __attribute__((used)) b7_entry_C125(void) {
b7_entry_C125_top:;
nmi_pc = 0xC125;
nmi_poll("b7_entry_C125");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC127;
nmi_poll("b7_entry_C125");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC129;
nmi_poll("b7_entry_C125");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC136(); return; }
nmi_pc = 0xC12B;
nmi_poll("b7_entry_C125");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xC12E;
nmi_poll("b7_entry_C125");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC12F;
nmi_poll("b7_entry_C125");
cycles += 2;
nmi_pc = 0xC125;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_entry_C125"); goto b7_entry_C125_top; }
nmi_pc = 0xC131;
nmi_poll("b7_entry_C125");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC133;
nmi_poll("b7_entry_C125");
nmi_poll("b7_entry_C125");
cycles += 3;
goto b7_entry_C125_top;
nmi_pc = 0xC136;
nmi_poll("b7_entry_C125");
}
static void __attribute__((used)) b7_LC136(void) {
nmi_pc = 0xC136;
nmi_poll("b7_LC136");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC137;
nmi_poll("b7_LC136");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C10B(); return; }
nmi_pc = 0xC139;
nmi_poll("b7_LC136");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC13B;
nmi_poll("b7_LC136");
nmi_poll("b7_LC136");
cycles += 3;
b7_entry_C10B(); return;
nmi_pc = 0xC13E;
nmi_poll("b7_LC136");
}
static void __attribute__((used)) b7_LC13E(void) {
nmi_pc = 0xC13E;
nmi_poll("b7_LC13E");
cycles += 6;
return;
nmi_pc = 0xC13F;
nmi_poll("b7_LC13E");
}
static void __attribute__((used)) b7_entry_C13F(void) {
nmi_pc = 0xC13F;
nmi_poll("b7_entry_C13F");
X = 0x24; setZN(X);
cycles += 2;
nmi_pc = 0xC141;
nmi_poll("b7_entry_C13F");
nmi_poll("b7_entry_C13F");
cycles += 3;
b7_entry_C146(); return;
nmi_pc = 0xC144;
nmi_poll("b7_entry_C13F");
}
static void __attribute__((used)) b7_entry_C144(void) {
nmi_pc = 0xC144;
nmi_poll("b7_entry_C144");
X = 0x20; setZN(X);
cycles += 2;
nmi_pc = 0xC146;
nmi_poll("b7_entry_C144");
b7_entry_C146();
return;
}
static void __attribute__((used)) b7_entry_C146(void) {
nmi_pc = 0xC146;
nmi_poll("b7_entry_C146");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC149;
nmi_poll("b7_entry_C146");
WR(0x2006, X);
cycles += 4;
nmi_pc = 0xC14C;
nmi_poll("b7_entry_C146");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC14E;
nmi_poll("b7_entry_C146");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC151;
nmi_poll("b7_entry_C146");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC153;
nmi_poll("b7_entry_C146");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC155;
nmi_poll("b7_entry_C146");
b7_entry_C155();
return;
}
static void __attribute__((used)) b7_entry_C155(void) {
b7_entry_C155_top:;
nmi_pc = 0xC155;
nmi_poll("b7_entry_C155");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC157;
nmi_poll("b7_entry_C155");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xC15A;
nmi_poll("b7_entry_C155");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC15B;
nmi_poll("b7_entry_C155");
cycles += 2;
nmi_pc = 0xC155;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_entry_C155"); goto b7_entry_C155_top; }
nmi_pc = 0xC15D;
nmi_poll("b7_entry_C155");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC15E;
nmi_poll("b7_entry_C155");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC160;
nmi_poll("b7_entry_C155");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC167(); return; }
nmi_pc = 0xC162;
nmi_poll("b7_entry_C155");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC164;
nmi_poll("b7_entry_C155");
nmi_poll("b7_entry_C155");
cycles += 3;
goto b7_entry_C155_top;
nmi_pc = 0xC167;
nmi_poll("b7_entry_C155");
}
static void __attribute__((used)) b7_LC167(void) {
nmi_pc = 0xC167;
nmi_poll("b7_LC167");
cycles += 6;
return;
nmi_pc = 0xC168;
nmi_poll("b7_LC167");
}
static void __attribute__((used)) b7_entry_C168(void) {
nmi_pc = 0xC168;
nmi_poll("b7_entry_C168");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xC16A;
nmi_poll("b7_entry_C168");
WR(0xC7, A);
cycles += 3;
nmi_pc = 0xC16C;
nmi_poll("b7_entry_C168");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC16E;
nmi_poll("b7_entry_C168");
nmi_poll("b7_entry_C168");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x70; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC171;
nmi_poll("b7_entry_C168");
nmi_pc = 0xC171;
nmi_poll("b7_entry_C168");
nmi_poll("b7_entry_C168");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x73; S = (uint8_t)(S - 1);
b7_L9C0A();
S = (uint8_t)(S + 2);
nmi_pc = 0xC174;
nmi_poll("b7_entry_C168");
nmi_pc = 0xC174;
nmi_poll("b7_entry_C168");
A = RD(0xC7); setZN(A);
cycles += 3;
nmi_pc = 0xC176;
nmi_poll("b7_entry_C168");
nmi_poll("b7_entry_C168");
cycles += 3;
b7_LC9D2(); return;
nmi_pc = 0xC179;
nmi_poll("b7_entry_C168");
}
static void __attribute__((used)) b7_entry_C179(void) {
nmi_pc = 0xC179;
nmi_poll("b7_entry_C179");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xC17B;
nmi_poll("b7_entry_C179");
WR(0xC7, A);
cycles += 3;
nmi_pc = 0xC17D;
nmi_poll("b7_entry_C179");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC17F;
nmi_poll("b7_entry_C179");
nmi_poll("b7_entry_C179");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x81; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC182;
nmi_poll("b7_entry_C179");
nmi_pc = 0xC182;
nmi_poll("b7_entry_C179");
nmi_poll("b7_entry_C179");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x84; S = (uint8_t)(S - 1);
b7_L9AB2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC185;
nmi_poll("b7_entry_C179");
nmi_pc = 0xC185;
nmi_poll("b7_entry_C179");
A = RD(0xC7); setZN(A);
cycles += 3;
nmi_pc = 0xC187;
nmi_poll("b7_entry_C179");
nmi_poll("b7_entry_C179");
cycles += 3;
b7_LC9D2(); return;
nmi_pc = 0xC18A;
nmi_poll("b7_entry_C179");
}
static void __attribute__((used)) b7_entry_C18A(void) {
nmi_pc = 0xC18A;
nmi_poll("b7_entry_C18A");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xC18C;
nmi_poll("b7_entry_C18A");
WR(0xC7, A);
cycles += 3;
nmi_pc = 0xC18E;
nmi_poll("b7_entry_C18A");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC190;
nmi_poll("b7_entry_C18A");
nmi_poll("b7_entry_C18A");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x92; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC193;
nmi_poll("b7_entry_C18A");
nmi_pc = 0xC193;
nmi_poll("b7_entry_C18A");
nmi_poll("b7_entry_C18A");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x95; S = (uint8_t)(S - 1);
b7_L9A3B();
S = (uint8_t)(S + 2);
nmi_pc = 0xC196;
nmi_poll("b7_entry_C18A");
nmi_pc = 0xC196;
nmi_poll("b7_entry_C18A");
A = RD(0xC7); setZN(A);
cycles += 3;
nmi_pc = 0xC198;
nmi_poll("b7_entry_C18A");
nmi_poll("b7_entry_C18A");
cycles += 3;
b7_LC9D2(); return;
nmi_pc = 0xC19B;
nmi_poll("b7_entry_C18A");
}
static void __attribute__((used)) b7_entry_C19B(void) {
nmi_pc = 0xC19B;
nmi_poll("b7_entry_C19B");
P = (uint8_t)(P | 0x04);
cycles += 2;
nmi_pc = 0xC19C;
nmi_poll("b7_entry_C19B");
P = (uint8_t)(P & 0xF7);
cycles += 2;
nmi_pc = 0xC19D;
nmi_poll("b7_entry_C19B");
X = 0xFF; setZN(X);
cycles += 2;
nmi_pc = 0xC19F;
nmi_poll("b7_entry_C19B");
S = X;
cycles += 2;
nmi_pc = 0xC1A0;
nmi_poll("b7_entry_C19B");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xC1A2;
nmi_poll("b7_entry_C19B");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC1A5;
nmi_poll("b7_entry_C19B");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xC1A7;
nmi_poll("b7_entry_C19B");
b7_LC1A7();
return;
}
static void __attribute__((used)) b7_LC1A7(void) {
b7_LC1A7_top:;
nmi_pc = 0xC1A7;
nmi_poll("b7_LC1A7");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC1AA;
nmi_poll("b7_LC1A7");
cycles += 2;
nmi_pc = 0xC1A7;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LC1A7"); goto b7_LC1A7_top; }
nmi_pc = 0xC1AC;
nmi_poll("b7_LC1A7");
b7_LC1AC();
return;
}
static void __attribute__((used)) b7_LC1AC(void) {
b7_LC1AC_top:;
nmi_pc = 0xC1AC;
nmi_poll("b7_LC1AC");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC1AF;
nmi_poll("b7_LC1AC");
cycles += 2;
nmi_pc = 0xC1AC;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LC1AC"); goto b7_LC1AC_top; }
nmi_pc = 0xC1B1;
nmi_poll("b7_LC1AC");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC1B3;
nmi_poll("b7_LC1AC");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC1B6;
nmi_poll("b7_LC1AC");
WR(0xFE, A);
cycles += 3;
nmi_pc = 0xC1B8;
nmi_poll("b7_LC1AC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC1BA;
nmi_poll("b7_LC1AC");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC1BD;
nmi_poll("b7_LC1AC");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC1C0;
nmi_poll("b7_LC1AC");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xC1C2;
nmi_poll("b7_LC1AC");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xC1C4;
nmi_poll("b7_LC1AC");
WR(0x4016, A);
cycles += 4;
nmi_pc = 0xC1C7;
nmi_poll("b7_LC1AC");
WR(0xFB, A);
cycles += 3;
nmi_pc = 0xC1C9;
nmi_poll("b7_LC1AC");
WR(0x4010, A);
cycles += 4;
nmi_pc = 0xC1CC;
nmi_poll("b7_LC1AC");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xC1CE;
nmi_poll("b7_LC1AC");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0xC1D1;
nmi_poll("b7_LC1AC");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0xC1D3;
nmi_poll("b7_LC1AC");
WR(0x4017, A);
cycles += 4;
nmi_pc = 0xC1D6;
nmi_poll("b7_LC1AC");
A = 0x1E; setZN(A);
cycles += 2;
nmi_pc = 0xC1D8;
nmi_poll("b7_LC1AC");
nmi_poll("b7_LC1AC");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xDA; S = (uint8_t)(S - 1);
b7_entry_C9BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1DB;
nmi_poll("b7_LC1AC");
nmi_pc = 0xC1DB;
nmi_poll("b7_LC1AC");
A = RD(0x0100); setZN(A);
cycles += 4;
nmi_pc = 0xC1DE;
nmi_poll("b7_LC1AC");
{ uint8_t _m = 0x35; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1E0;
nmi_poll("b7_LC1AC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC1F5(); return; }
nmi_pc = 0xC1E2;
nmi_poll("b7_LC1AC");
A = RD(0x0101); setZN(A);
cycles += 4;
nmi_pc = 0xC1E5;
nmi_poll("b7_LC1AC");
{ uint8_t _m = 0x53; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1E7;
nmi_poll("b7_LC1AC");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_entry_C233(); return; }
nmi_pc = 0xC1E9;
nmi_poll("b7_LC1AC");
{ uint8_t _m = 0xAC; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1EB;
nmi_poll("b7_LC1AC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC1F5(); return; }
nmi_pc = 0xC1ED;
nmi_poll("b7_LC1AC");
A = 0x53; setZN(A);
cycles += 2;
nmi_pc = 0xC1EF;
nmi_poll("b7_LC1AC");
WR(0x0101, A);
cycles += 4;
nmi_pc = 0xC1F2;
nmi_poll("b7_LC1AC");
nmi_poll("b7_LC1AC");
cycles += 3;
b7_entry_C233(); return;
nmi_pc = 0xC1F5;
nmi_poll("b7_LC1AC");
}
static void __attribute__((used)) b7_LC1F5(void) {
nmi_pc = 0xC1F5;
nmi_poll("b7_LC1F5");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC1F7;
nmi_poll("b7_LC1F5");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC1F9;
nmi_poll("b7_LC1F5");
b7_LC1F9();
return;
}
static void __attribute__((used)) b7_LC1F9(void) {
b7_LC1F9_top:;
nmi_pc = 0xC1F9;
nmi_poll("b7_LC1F9");
WR((uint16_t)(0x0000 + X), A);
cycles += 4;
nmi_pc = 0xC1FB;
nmi_poll("b7_LC1F9");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC1FC;
nmi_poll("b7_LC1F9");
{ uint8_t _m = 0xF0; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1FE;
nmi_poll("b7_LC1F9");
cycles += 2;
nmi_pc = 0xC1F9;
if ((!(P & 0x02))) { cycles += 2; nmi_poll("b7_LC1F9"); goto b7_LC1F9_top; }
nmi_pc = 0xC200;
nmi_poll("b7_LC1F9");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xC202;
nmi_poll("b7_LC1F9");
WR(0x11, X);
cycles += 3;
nmi_pc = 0xC204;
nmi_poll("b7_LC1F9");
b7_LC204();
return;
}
static void __attribute__((used)) b7_LC204(void) {
nmi_pc = 0xC204;
nmi_poll("b7_LC204");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC206;
nmi_poll("b7_LC204");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC208;
nmi_poll("b7_LC204");
b7_LC208();
return;
}
static void __attribute__((used)) b7_LC208(void) {
b7_LC208_top:;
nmi_pc = 0xC208;
nmi_poll("b7_LC208");
WR((uint16_t)(RD(0x10) | ((uint16_t)RD((uint16_t)((0x10 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xC20A;
nmi_poll("b7_LC208");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC20B;
nmi_poll("b7_LC208");
cycles += 2;
nmi_pc = 0xC208;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC208"); goto b7_LC208_top; }
nmi_pc = 0xC20D;
nmi_poll("b7_LC208");
{ uint8_t _v = (uint8_t)(RD(0x11) + 1); WR(0x11, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC20F;
nmi_poll("b7_LC208");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0xC211;
nmi_poll("b7_LC208");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC213;
nmi_poll("b7_LC208");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC204(); return; }
nmi_pc = 0xC215;
nmi_poll("b7_LC208");
X = 0xFF; setZN(X);
cycles += 2;
nmi_pc = 0xC217;
nmi_poll("b7_LC208");
WR(0x91, X);
cycles += 3;
nmi_pc = 0xC219;
nmi_poll("b7_LC208");
WR(0x92, X);
cycles += 3;
nmi_pc = 0xC21B;
nmi_poll("b7_LC208");
WR(0x93, X);
cycles += 3;
nmi_pc = 0xC21D;
nmi_poll("b7_LC208");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC21E;
nmi_poll("b7_LC208");
WR(0x07FA, X);
cycles += 4;
nmi_pc = 0xC221;
nmi_poll("b7_LC208");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC222;
nmi_poll("b7_LC208");
WR(0x90, X);
cycles += 3;
nmi_pc = 0xC224;
nmi_poll("b7_LC208");
A = 0x35; setZN(A);
cycles += 2;
nmi_pc = 0xC226;
nmi_poll("b7_LC208");
WR(0x0100, A);
cycles += 4;
nmi_pc = 0xC229;
nmi_poll("b7_LC208");
A = 0xAC; setZN(A);
cycles += 2;
nmi_pc = 0xC22B;
nmi_poll("b7_LC208");
WR(0x0101, A);
cycles += 4;
nmi_pc = 0xC22E;
nmi_poll("b7_LC208");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC230;
nmi_poll("b7_LC208");
WR(0x0102, A);
cycles += 4;
nmi_pc = 0xC233;
nmi_poll("b7_LC208");
b7_entry_C233();
return;
}
static void __attribute__((used)) b7_entry_C233(void) {
nmi_pc = 0xC233;
nmi_poll("b7_entry_C233");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC235;
nmi_poll("b7_entry_C233");
WR(0xED, A);
cycles += 3;
nmi_pc = 0xC237;
nmi_poll("b7_entry_C233");
WR(0xEE, A);
cycles += 3;
nmi_pc = 0xC239;
nmi_poll("b7_entry_C233");
{ uint8_t _v = (uint8_t)(RD(0x0102) + 1); WR(0x0102, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC23C;
nmi_poll("b7_entry_C233");
nmi_poll("b7_entry_C233");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x3E; S = (uint8_t)(S - 1);
b7_entry_C0C7();
S = (uint8_t)(S + 2);
nmi_pc = 0xC23F;
nmi_poll("b7_entry_C233");
nmi_pc = 0xC23F;
nmi_poll("b7_entry_C233");
A = 0x90; setZN(A);
cycles += 2;
nmi_pc = 0xC241;
nmi_poll("b7_entry_C233");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xC243;
nmi_poll("b7_entry_C233");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC246;
nmi_poll("b7_entry_C233");
b7_LC246();
return;
}
static void __attribute__((used)) b7_LC246(void) {
nmi_pc = 0xC246;
nmi_poll("b7_LC246");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xC248;
nmi_poll("b7_LC246");
nmi_poll("b7_LC246");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x4A; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC24B;
nmi_poll("b7_LC246");
nmi_pc = 0xC24B;
nmi_poll("b7_LC246");
nmi_poll("b7_LC246");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x4D; S = (uint8_t)(S - 1);
b7_L8009();
S = (uint8_t)(S + 2);
nmi_pc = 0xC24E;
nmi_poll("b7_LC246");
nmi_pc = 0xC24E;
nmi_poll("b7_LC246");
b7_entry_C24E();
return;
}
static void __attribute__((used)) b7_entry_C24E(void) {
nmi_pc = 0xC24E;
nmi_poll("b7_entry_C24E");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC250;
nmi_poll("b7_entry_C24E");
nmi_poll("b7_entry_C24E");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x52; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC253;
nmi_poll("b7_entry_C24E");
nmi_pc = 0xC253;
nmi_poll("b7_entry_C24E");
nmi_poll("b7_entry_C24E");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x55; S = (uint8_t)(S - 1);
b7_LB63A();
S = (uint8_t)(S + 2);
nmi_pc = 0xC256;
nmi_poll("b7_entry_C24E");
nmi_pc = 0xC256;
nmi_poll("b7_entry_C24E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC246(); return; }
nmi_pc = 0xC258;
nmi_poll("b7_entry_C24E");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC25A;
nmi_poll("b7_entry_C24E");
nmi_poll("b7_entry_C24E");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x5C; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC25D;
nmi_poll("b7_entry_C24E");
nmi_pc = 0xC25D;
nmi_poll("b7_entry_C24E");
nmi_poll("b7_entry_C24E");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x5F; S = (uint8_t)(S - 1);
b7_L8003();
S = (uint8_t)(S + 2);
nmi_pc = 0xC260;
nmi_poll("b7_entry_C24E");
nmi_pc = 0xC260;
nmi_poll("b7_entry_C24E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC262;
nmi_poll("b7_entry_C24E");
WR(0xD7, A);
cycles += 3;
nmi_pc = 0xC264;
nmi_poll("b7_entry_C24E");
nmi_poll("b7_entry_C24E");
cycles += 3;
b7_entry_C26E(); return;
nmi_pc = 0xC267;
nmi_poll("b7_entry_C24E");
}
static void __attribute__((used)) b7_LC267(void) {
nmi_pc = 0xC267;
nmi_poll("b7_LC267");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC269;
nmi_poll("b7_LC267");
WR(0xC9, A);
cycles += 3;
nmi_pc = 0xC26B;
nmi_poll("b7_LC267");
nmi_poll("b7_LC267");
cycles += 3;
b7_entry_C284(); return;
nmi_pc = 0xC26E;
nmi_poll("b7_LC267");
}
static void __attribute__((used)) b7_entry_C26E(void) {
nmi_pc = 0xC26E;
nmi_poll("b7_entry_C26E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC270;
nmi_poll("b7_entry_C26E");
WR(0xC9, A);
cycles += 3;
nmi_pc = 0xC272;
nmi_poll("b7_entry_C26E");
A = 0x1D; setZN(A);
cycles += 2;
nmi_pc = 0xC274;
nmi_poll("b7_entry_C26E");
nmi_poll("b7_entry_C26E");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x76; S = (uint8_t)(S - 1);
b7_entry_C9BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xC277;
nmi_poll("b7_entry_C26E");
nmi_pc = 0xC277;
nmi_poll("b7_entry_C26E");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC279;
nmi_poll("b7_entry_C26E");
nmi_poll("b7_entry_C26E");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xC27C;
nmi_poll("b7_entry_C26E");
nmi_pc = 0xC27C;
nmi_poll("b7_entry_C26E");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC27E;
nmi_poll("b7_entry_C26E");
b7_LC27E();
return;
}
static void __attribute__((used)) b7_LC27E(void) {
b7_LC27E_top:;
nmi_pc = 0xC27E;
nmi_poll("b7_LC27E");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xC281;
nmi_poll("b7_LC27E");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC282;
nmi_poll("b7_LC27E");
cycles += 2;
nmi_pc = 0xC27E;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC27E"); goto b7_LC27E_top; }
nmi_pc = 0xC284;
nmi_poll("b7_LC27E");
b7_entry_C284();
return;
}
static void __attribute__((used)) b7_entry_C284(void) {
nmi_pc = 0xC284;
nmi_poll("b7_entry_C284");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC286;
nmi_poll("b7_entry_C284");
WR(0xC5, A);
cycles += 3;
nmi_pc = 0xC288;
nmi_poll("b7_entry_C284");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xC28A;
nmi_poll("b7_entry_C284");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC29D(); return; }
nmi_pc = 0xC28C;
nmi_poll("b7_entry_C284");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC28E;
nmi_poll("b7_entry_C284");
nmi_poll("b7_entry_C284");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x90; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC291;
nmi_poll("b7_entry_C284");
nmi_pc = 0xC291;
nmi_poll("b7_entry_C284");
nmi_poll("b7_entry_C284");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x93; S = (uint8_t)(S - 1);
b7_LACEE();
S = (uint8_t)(S + 2);
nmi_pc = 0xC294;
nmi_poll("b7_entry_C284");
nmi_pc = 0xC294;
nmi_poll("b7_entry_C284");
A = RD(0xFE); setZN(A);
cycles += 3;
nmi_pc = 0xC296;
nmi_poll("b7_entry_C284");
{ uint8_t _m = 0x06; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC298;
nmi_poll("b7_entry_C284");
WR(0xFE, A);
cycles += 3;
nmi_pc = 0xC29A;
nmi_poll("b7_entry_C284");
nmi_poll("b7_entry_C284");
cycles += 3;
b7_entry_C2B5(); return;
nmi_pc = 0xC29D;
nmi_poll("b7_entry_C284");
}
static void __attribute__((used)) b7_LC29D(void) {
nmi_pc = 0xC29D;
nmi_poll("b7_LC29D");
nmi_poll("b7_LC29D");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x9F; S = (uint8_t)(S - 1);
b7_entry_E12D();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2A0;
nmi_poll("b7_LC29D");
nmi_pc = 0xC2A0;
nmi_poll("b7_LC29D");
X = RD(0xCB); setZN(X);
cycles += 3;
nmi_pc = 0xC2A2;
nmi_poll("b7_LC29D");
A = RD((uint16_t)(0xC35C + X)); setZN(A);
cycles += 4 + ((((0xC35C + X) & 0xFF00) != 0xC300) ? 1 : 0);
nmi_pc = 0xC2A5;
nmi_poll("b7_LC29D");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xC2A7;
nmi_poll("b7_LC29D");
A = RD((uint16_t)(0xC360 + X)); setZN(A);
cycles += 4 + ((((0xC360 + X) & 0xFF00) != 0xC300) ? 1 : 0);
nmi_pc = 0xC2AA;
nmi_poll("b7_LC29D");
WR(0xD8, A);
cycles += 3;
nmi_pc = 0xC2AC;
nmi_poll("b7_LC29D");
A = RD(0xFE); setZN(A);
cycles += 3;
nmi_pc = 0xC2AE;
nmi_poll("b7_LC29D");
{ uint8_t _m = 0xF9; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC2B0;
nmi_poll("b7_LC29D");
WR(0xFE, A);
cycles += 3;
nmi_pc = 0xC2B2;
nmi_poll("b7_LC29D");
nmi_poll("b7_LC29D");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xB4; S = (uint8_t)(S - 1);
b7_entry_C091();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2B5;
nmi_poll("b7_LC29D");
nmi_pc = 0xC2B5;
nmi_poll("b7_LC29D");
b7_entry_C2B5();
return;
}
static void __attribute__((used)) b7_entry_C2B5(void) {
nmi_pc = 0xC2B5;
nmi_poll("b7_entry_C2B5");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC2B7;
nmi_poll("b7_entry_C2B5");
nmi_poll("b7_entry_C2B5");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xB9; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2BA;
nmi_poll("b7_entry_C2B5");
nmi_pc = 0xC2BA;
nmi_poll("b7_entry_C2B5");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xC2BC;
nmi_poll("b7_entry_C2B5");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC2BE;
nmi_poll("b7_entry_C2B5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC2C2(); return; }
nmi_pc = 0xC2C0;
nmi_poll("b7_entry_C2B5");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xC2C2;
nmi_poll("b7_entry_C2B5");
b7_LC2C2();
return;
}
static void __attribute__((used)) b7_LC2C2(void) {
nmi_pc = 0xC2C2;
nmi_poll("b7_LC2C2");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xC2C4;
nmi_poll("b7_LC2C2");
nmi_poll("b7_LC2C2");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xC6; S = (uint8_t)(S - 1);
b7_entry_CA86();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2C7;
nmi_poll("b7_LC2C2");
nmi_pc = 0xC2C7;
nmi_poll("b7_LC2C2");
X = RD(0xC5); setZN(X);
cycles += 3;
nmi_pc = 0xC2C9;
nmi_poll("b7_LC2C2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC2D4(); return; }
nmi_pc = 0xC2CB;
nmi_poll("b7_LC2C2");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC2CC;
nmi_poll("b7_LC2C2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_C26E(); return; }
nmi_pc = 0xC2CE;
nmi_poll("b7_LC2C2");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC2CF;
nmi_poll("b7_LC2C2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC267(); return; }
nmi_pc = 0xC2D1;
nmi_poll("b7_LC2C2");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC2D2;
nmi_poll("b7_LC2C2");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LC346(); return; }
nmi_pc = 0xC2D4;
nmi_poll("b7_LC2C2");
b7_LC2D4();
return;
}
static void __attribute__((used)) b7_LC2D4(void) {
nmi_pc = 0xC2D4;
nmi_poll("b7_LC2D4");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xC2D6;
nmi_poll("b7_LC2D4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC2DE(); return; }
nmi_pc = 0xC2D8;
nmi_poll("b7_LC2D4");
nmi_poll("b7_LC2D4");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xDA; S = (uint8_t)(S - 1);
b7_entry_CF27();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2DB;
nmi_poll("b7_LC2D4");
nmi_pc = 0xC2DB;
nmi_poll("b7_LC2D4");
nmi_poll("b7_LC2D4");
cycles += 3;
b7_entry_C2E1(); return;
nmi_pc = 0xC2DE;
nmi_poll("b7_LC2D4");
}
static void __attribute__((used)) b7_LC2DE(void) {
nmi_pc = 0xC2DE;
nmi_poll("b7_LC2DE");
nmi_poll("b7_LC2DE");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xE0; S = (uint8_t)(S - 1);
b7_LDD69();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2E1;
nmi_poll("b7_LC2DE");
nmi_pc = 0xC2E1;
nmi_poll("b7_LC2DE");
b7_entry_C2E1();
return;
}
static void __attribute__((used)) b7_entry_C2E1(void) {
nmi_pc = 0xC2E1;
nmi_poll("b7_entry_C2E1");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC2E3;
nmi_poll("b7_entry_C2E1");
nmi_poll("b7_entry_C2E1");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xE5; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2E6;
nmi_poll("b7_entry_C2E1");
nmi_pc = 0xC2E6;
nmi_poll("b7_entry_C2E1");
A = RD(0xE0); setZN(A);
cycles += 3;
nmi_pc = 0xC2E8;
nmi_poll("b7_entry_C2E1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC2ED(); return; }
nmi_pc = 0xC2EA;
nmi_poll("b7_entry_C2E1");
nmi_poll("b7_entry_C2E1");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xEC; S = (uint8_t)(S - 1);
b7_L9AE9();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2ED;
nmi_poll("b7_entry_C2E1");
nmi_pc = 0xC2ED;
nmi_poll("b7_entry_C2E1");
b7_LC2ED();
return;
}
static void __attribute__((used)) b7_LC2ED(void) {
nmi_pc = 0xC2ED;
nmi_poll("b7_LC2ED");
A = RD(0x04D1); setZN(A);
cycles += 4;
nmi_pc = 0xC2F0;
nmi_poll("b7_LC2ED");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC2FC(); return; }
nmi_pc = 0xC2F2;
nmi_poll("b7_LC2ED");
{ uint8_t _v = (uint8_t)(RD(0x04D1) - 1); WR(0x04D1, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC2F5;
nmi_poll("b7_LC2ED");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC2FC(); return; }
nmi_pc = 0xC2F7;
nmi_poll("b7_LC2ED");
A = RD(0x04D0); setZN(A);
cycles += 4;
nmi_pc = 0xC2FA;
nmi_poll("b7_LC2ED");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xC2FC;
nmi_poll("b7_LC2ED");
b7_LC2FC();
return;
}
static void __attribute__((used)) b7_LC2FC(void) {
nmi_pc = 0xC2FC;
nmi_poll("b7_LC2FC");
nmi_poll("b7_LC2FC");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xFE; S = (uint8_t)(S - 1);
b7_entry_E840();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2FF;
nmi_poll("b7_LC2FC");
nmi_pc = 0xC2FF;
nmi_poll("b7_LC2FC");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xC301;
nmi_poll("b7_LC2FC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC30C(); return; }
nmi_pc = 0xC303;
nmi_poll("b7_LC2FC");
nmi_poll("b7_LC2FC");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x05; S = (uint8_t)(S - 1);
b7_L8000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC306;
nmi_poll("b7_LC2FC");
nmi_pc = 0xC306;
nmi_poll("b7_LC2FC");
nmi_poll("b7_LC2FC");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x08; S = (uint8_t)(S - 1);
b7_L84AF();
S = (uint8_t)(S + 2);
nmi_pc = 0xC309;
nmi_poll("b7_LC2FC");
nmi_pc = 0xC309;
nmi_poll("b7_LC2FC");
nmi_poll("b7_LC2FC");
cycles += 3;
if (c319_live) { c319_restart = 1; return; } else { b7_entry_C319(); return; }
nmi_pc = 0xC30C;
nmi_poll("b7_LC2FC");
}
static void __attribute__((used)) b7_LC30C(void) {
nmi_pc = 0xC30C;
nmi_poll("b7_LC30C");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC30E;
nmi_poll("b7_LC30C");
nmi_poll("b7_LC30C");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x10; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC311;
nmi_poll("b7_LC30C");
nmi_pc = 0xC311;
nmi_poll("b7_LC30C");
nmi_poll("b7_LC30C");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x13; S = (uint8_t)(S - 1);
b7_L8000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC314;
nmi_poll("b7_LC30C");
nmi_pc = 0xC314;
nmi_poll("b7_LC30C");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC316;
nmi_poll("b7_LC30C");
nmi_poll("b7_LC30C");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x18; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC319;
nmi_poll("b7_LC30C");
nmi_pc = 0xC319;
nmi_poll("b7_LC30C");
b7_entry_C319();
return;
}
static void b7_entry_C319_body(void);
static void __attribute__((used)) b7_entry_C319(void) {
if (c319_live) { c319_restart = 1; return; }
c319_live = 1;
do { c319_restart = 0; b7_entry_C319_body(); } while (c319_restart);
c319_live = 0;
}
static void b7_entry_C319_body(void) {
nmi_pc = 0xC319;
nmi_poll("b7_entry_C319");
nmi_poll("b7_entry_C319");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x1B; S = (uint8_t)(S - 1);
b7_entry_EB45();
S = (uint8_t)(S + 2);
nmi_pc = 0xC31C;
nmi_poll("b7_entry_C319");
nmi_pc = 0xC31C;
nmi_poll("b7_entry_C319");
nmi_poll("b7_entry_C319");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x1E; S = (uint8_t)(S - 1);
b7_entry_C0CC();
S = (uint8_t)(S + 2);
nmi_pc = 0xC31F;
nmi_poll("b7_entry_C319");
nmi_pc = 0xC31F;
nmi_poll("b7_entry_C319");
nmi_poll("b7_entry_C319");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x21; S = (uint8_t)(S - 1);
b7_entry_C000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC322;
nmi_poll("b7_entry_C319");
nmi_pc = 0xC322;
nmi_poll("b7_entry_C319");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xC324;
nmi_poll("b7_entry_C319");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC326;
nmi_poll("b7_entry_C319");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC334(); return; }
nmi_pc = 0xC328;
nmi_poll("b7_entry_C319");
A = 0x11; setZN(A);
cycles += 2;
nmi_pc = 0xC32A;
nmi_poll("b7_entry_C319");
nmi_poll("b7_entry_C319");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x2C; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xC32D;
nmi_poll("b7_entry_C319");
nmi_pc = 0xC32D;
nmi_poll("b7_entry_C319");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC32F;
nmi_poll("b7_entry_C319");
WR(0x90, A);
cycles += 3;
nmi_pc = 0xC331;
nmi_poll("b7_entry_C319");
nmi_poll("b7_entry_C319");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x33; S = (uint8_t)(S - 1);
b7_entry_C34E();
S = (uint8_t)(S + 2);
nmi_pc = 0xC334;
nmi_poll("b7_entry_C319");
nmi_pc = 0xC334;
nmi_poll("b7_entry_C319");
b7_LC334();
return;
}
static void __attribute__((used)) b7_LC334(void) {
nmi_pc = 0xC334;
nmi_poll("b7_LC334");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xC336;
nmi_poll("b7_LC334");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LC33B(); return; }
nmi_pc = 0xC338;
nmi_poll("b7_LC334");
nmi_poll("b7_LC334");
cycles += 3;
b7_entry_C2B5(); return;
nmi_pc = 0xC33B;
nmi_poll("b7_LC334");
}
static void __attribute__((used)) b7_LC33B(void) {
nmi_pc = 0xC33B;
nmi_poll("b7_LC33B");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC33D;
nmi_poll("b7_LC33B");
nmi_poll("b7_LC33B");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x3F; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC340;
nmi_poll("b7_LC33B");
nmi_pc = 0xC340;
nmi_poll("b7_LC33B");
nmi_poll("b7_LC33B");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x42; S = (uint8_t)(S - 1);
b7_L8006();
S = (uint8_t)(S + 2);
nmi_pc = 0xC343;
nmi_poll("b7_LC33B");
nmi_pc = 0xC343;
nmi_poll("b7_LC33B");
nmi_poll("b7_LC33B");
cycles += 3;
b7_entry_C24E(); return;
nmi_pc = 0xC346;
nmi_poll("b7_LC33B");
}
static void __attribute__((used)) b7_LC346(void) {
nmi_pc = 0xC346;
nmi_poll("b7_LC346");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC348;
nmi_poll("b7_LC346");
nmi_poll("b7_LC346");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x4A; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC34B;
nmi_poll("b7_LC346");
nmi_pc = 0xC34B;
nmi_poll("b7_LC346");
nmi_poll("b7_LC346");
cycles += 3;
b7_L8009(); return;
nmi_pc = 0xC34E;
nmi_poll("b7_LC346");
}
static void __attribute__((used)) b7_entry_C34E(void) {
b7_entry_C34E_top:;
nmi_pc = 0xC34E;
nmi_poll("b7_entry_C34E");
nmi_poll("b7_entry_C34E");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x50; S = (uint8_t)(S - 1);
b7_entry_C000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC351;
nmi_poll("b7_entry_C34E");
nmi_pc = 0xC351;
nmi_poll("b7_entry_C34E");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xC353;
nmi_poll("b7_entry_C34E");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC355;
nmi_poll("b7_entry_C34E");
cycles += 2;
nmi_pc = 0xC34E;
if (((P & 0x02))) { cycles += 1; nmi_poll("b7_entry_C34E"); goto b7_entry_C34E_top; }
nmi_pc = 0xC357;
nmi_poll("b7_entry_C34E");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xC359;
nmi_poll("b7_entry_C34E");
WR(0x90, A);
cycles += 3;
nmi_pc = 0xC35B;
nmi_poll("b7_entry_C34E");
cycles += 6;
return;
nmi_pc = 0xC35C;
nmi_poll("b7_entry_C34E");
}
static void __attribute__((used)) b7_entry_C364(void) {
nmi_pc = 0xC364;
nmi_poll("b7_entry_C364");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC365;
nmi_poll("b7_entry_C364");
b7_entry_C365();
return;
}
static void __attribute__((used)) b7_entry_C365(void) {
nmi_pc = 0xC365;
nmi_poll("b7_entry_C365");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC366;
nmi_poll("b7_entry_C365");
b7_entry_C366();
return;
}
static void __attribute__((used)) b7_entry_C366(void) {
nmi_pc = 0xC366;
nmi_poll("b7_entry_C366");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC367;
nmi_poll("b7_entry_C366");
b7_entry_C367();
return;
}
static void __attribute__((used)) b7_entry_C367(void) {
nmi_pc = 0xC367;
nmi_poll("b7_entry_C367");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC368;
nmi_poll("b7_entry_C367");
b7_entry_C368();
return;
}
static void __attribute__((used)) b7_entry_C368(void) {
nmi_pc = 0xC368;
nmi_poll("b7_entry_C368");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC369;
nmi_poll("b7_entry_C368");
b7_entry_C369();
return;
}
static void __attribute__((used)) b7_entry_C369(void) {
nmi_pc = 0xC369;
nmi_poll("b7_entry_C369");
A = RD(0xC0); setZN(A);
cycles += 3;
nmi_pc = 0xC36B;
nmi_poll("b7_entry_C369");
b7_entry_C36B();
return;
}
static void __attribute__((used)) b7_entry_C36B(void) {
nmi_pc = 0xC36B;
nmi_poll("b7_entry_C36B");
{ uint8_t _m = 0xAC; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC36D;
nmi_poll("b7_entry_C36B");
b7_entry_C36D();
return;
}
static void __attribute__((used)) b7_entry_C36D(void) {
nmi_pc = 0xC36D;
nmi_poll("b7_entry_C36D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C3BE(); return; }
nmi_pc = 0xC36F;
nmi_poll("b7_entry_C36D");
b7_entry_C36F();
return;
}
static void __attribute__((used)) b7_entry_C36F(void) {
nmi_pc = 0xC36F;
nmi_poll("b7_entry_C36F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC371;
nmi_poll("b7_entry_C36F");
b7_entry_C371();
return;
}
static void __attribute__((used)) b7_entry_C371(void) {
nmi_pc = 0xC371;
nmi_poll("b7_entry_C371");
WR(0x2003, A);
cycles += 4;
nmi_pc = 0xC374;
nmi_poll("b7_entry_C371");
b7_entry_C374();
return;
}
static void __attribute__((used)) b7_entry_C374(void) {
nmi_pc = 0xC374;
nmi_poll("b7_entry_C374");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC376;
nmi_poll("b7_entry_C374");
b7_entry_C376();
return;
}
static void __attribute__((used)) b7_entry_C376(void) {
nmi_pc = 0xC376;
nmi_poll("b7_entry_C376");
WR(0x4014, A);
cycles += 4;
nmi_pc = 0xC379;
nmi_poll("b7_entry_C376");
b7_entry_C379();
return;
}
static void __attribute__((used)) b7_entry_C379(void) {
nmi_pc = 0xC379;
nmi_poll("b7_entry_C379");
nmi_poll("b7_entry_C379");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b7_entry_C3FC();
S = (uint8_t)(S + 2);
nmi_pc = 0xC37C;
nmi_poll("b7_entry_C379");
nmi_pc = 0xC37C;
nmi_poll("b7_entry_C379");
b7_entry_C37C();
return;
}
static void __attribute__((used)) b7_entry_C37C(void) {
nmi_pc = 0xC37C;
nmi_poll("b7_entry_C37C");
nmi_poll("b7_entry_C37C");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x7E; S = (uint8_t)(S - 1);
b7_entry_C9E8();
S = (uint8_t)(S + 2);
nmi_pc = 0xC37F;
nmi_poll("b7_entry_C37C");
nmi_pc = 0xC37F;
nmi_poll("b7_entry_C37C");
b7_entry_C37F();
return;
}
static void __attribute__((used)) b7_entry_C37F(void) {
nmi_pc = 0xC37F;
nmi_poll("b7_entry_C37F");
nmi_poll("b7_entry_C37F");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x81; S = (uint8_t)(S - 1);
b7_entry_E0A8();
S = (uint8_t)(S + 2);
nmi_pc = 0xC382;
nmi_poll("b7_entry_C37F");
nmi_pc = 0xC382;
nmi_poll("b7_entry_C37F");
b7_entry_C382();
return;
}
static void __attribute__((used)) b7_entry_C382(void) {
nmi_pc = 0xC382;
nmi_poll("b7_entry_C382");
nmi_poll("b7_entry_C382");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x84; S = (uint8_t)(S - 1);
b7_entry_C968();
S = (uint8_t)(S + 2);
nmi_pc = 0xC385;
nmi_poll("b7_entry_C382");
nmi_pc = 0xC385;
nmi_poll("b7_entry_C382");
b7_entry_C385();
return;
}
static void __attribute__((used)) b7_entry_C385(void) {
nmi_pc = 0xC385;
nmi_poll("b7_entry_C385");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC388;
nmi_poll("b7_entry_C385");
b7_entry_C388();
return;
}
static void __attribute__((used)) b7_entry_C388(void) {
nmi_pc = 0xC388;
nmi_poll("b7_entry_C388");
A = RD(0xFD); setZN(A);
cycles += 3;
nmi_pc = 0xC38A;
nmi_poll("b7_entry_C388");
b7_entry_C38A();
return;
}
static void __attribute__((used)) b7_entry_C38A(void) {
nmi_pc = 0xC38A;
nmi_poll("b7_entry_C38A");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC38D;
nmi_poll("b7_entry_C38A");
b7_entry_C38D();
return;
}
static void __attribute__((used)) b7_entry_C38D(void) {
nmi_pc = 0xC38D;
nmi_poll("b7_entry_C38D");
A = RD(0xFC); setZN(A);
cycles += 3;
nmi_pc = 0xC38F;
nmi_poll("b7_entry_C38D");
b7_entry_C38F();
return;
}
static void __attribute__((used)) b7_entry_C38F(void) {
nmi_pc = 0xC38F;
nmi_poll("b7_entry_C38F");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC392;
nmi_poll("b7_entry_C38F");
b7_entry_C392();
return;
}
static void __attribute__((used)) b7_entry_C392(void) {
nmi_pc = 0xC392;
nmi_poll("b7_entry_C392");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xC394;
nmi_poll("b7_entry_C392");
b7_entry_C394();
return;
}
static void __attribute__((used)) b7_entry_C394(void) {
nmi_pc = 0xC394;
nmi_poll("b7_entry_C394");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC397;
nmi_poll("b7_entry_C394");
b7_entry_C397();
return;
}
static void __attribute__((used)) b7_entry_C397(void) {
nmi_pc = 0xC397;
nmi_poll("b7_entry_C397");
A = RD(0xFE); setZN(A);
cycles += 3;
nmi_pc = 0xC399;
nmi_poll("b7_entry_C397");
b7_entry_C399();
return;
}
static void __attribute__((used)) b7_entry_C399(void) {
nmi_pc = 0xC399;
nmi_poll("b7_entry_C399");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC39C;
nmi_poll("b7_entry_C399");
b7_entry_C39C();
return;
}
static void __attribute__((used)) b7_entry_C39C(void) {
nmi_pc = 0xC39C;
nmi_poll("b7_entry_C39C");
nmi_poll("b7_entry_C39C");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x9E; S = (uint8_t)(S - 1);
b7_entry_C053();
S = (uint8_t)(S + 2);
nmi_pc = 0xC39F;
nmi_poll("b7_entry_C39C");
nmi_pc = 0xC39F;
nmi_poll("b7_entry_C39C");
b7_entry_C39F();
return;
}
static void __attribute__((used)) b7_entry_C39F(void) {
nmi_pc = 0xC39F;
nmi_poll("b7_entry_C39F");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xC3A1;
nmi_poll("b7_entry_C39F");
b7_entry_C3A1();
return;
}
static void __attribute__((used)) b7_entry_C3A1(void) {
nmi_pc = 0xC3A1;
nmi_poll("b7_entry_C3A1");
WR(0xC3, A);
cycles += 3;
nmi_pc = 0xC3A3;
nmi_poll("b7_entry_C3A1");
b7_entry_C3A3();
return;
}
static void __attribute__((used)) b7_entry_C3A3(void) {
nmi_pc = 0xC3A3;
nmi_poll("b7_entry_C3A3");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC3A5;
nmi_poll("b7_entry_C3A3");
b7_entry_C3A5();
return;
}
static void __attribute__((used)) b7_entry_C3A5(void) {
nmi_pc = 0xC3A5;
nmi_poll("b7_entry_C3A5");
nmi_poll("b7_entry_C3A5");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0xA7; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC3A8;
nmi_poll("b7_entry_C3A5");
nmi_pc = 0xC3A8;
nmi_poll("b7_entry_C3A5");
b7_entry_C3A8();
return;
}
static void __attribute__((used)) b7_entry_C3A8(void) {
nmi_pc = 0xC3A8;
nmi_poll("b7_entry_C3A8");
nmi_poll("b7_entry_C3A8");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0xAA; S = (uint8_t)(S - 1);
b7_L8000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC3AB;
nmi_poll("b7_entry_C3A8");
nmi_pc = 0xC3AB;
nmi_poll("b7_entry_C3A8");
b7_entry_C3AB();
return;
}
static void __attribute__((used)) b7_entry_C3AB(void) {
nmi_pc = 0xC3AB;
nmi_poll("b7_entry_C3AB");
A = RD(0xC3); setZN(A);
cycles += 3;
nmi_pc = 0xC3AD;
nmi_poll("b7_entry_C3AB");
b7_entry_C3AD();
return;
}
static void __attribute__((used)) b7_entry_C3AD(void) {
nmi_pc = 0xC3AD;
nmi_poll("b7_entry_C3AD");
nmi_poll("b7_entry_C3AD");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0xAF; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC3B0;
nmi_poll("b7_entry_C3AD");
nmi_pc = 0xC3B0;
nmi_poll("b7_entry_C3AD");
b7_entry_C3B0();
return;
}
static void __attribute__((used)) b7_entry_C3B0(void) {
nmi_pc = 0xC3B0;
nmi_poll("b7_entry_C3B0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC3B2;
nmi_poll("b7_entry_C3B0");
b7_entry_C3B2();
return;
}
static void __attribute__((used)) b7_entry_C3B2(void) {
nmi_pc = 0xC3B2;
nmi_poll("b7_entry_C3B2");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xC3B4;
nmi_poll("b7_entry_C3B2");
b7_entry_C3B4();
return;
}
static void __attribute__((used)) b7_entry_C3B4(void) {
nmi_pc = 0xC3B4;
nmi_poll("b7_entry_C3B4");
{ uint8_t _v = (uint8_t)(RD(0xED) + 1); WR(0xED, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC3B6;
nmi_poll("b7_entry_C3B4");
b7_entry_C3B6();
return;
}
static void __attribute__((used)) b7_entry_C3B6(void) {
nmi_pc = 0xC3B6;
nmi_poll("b7_entry_C3B6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C3BA(); return; }
nmi_pc = 0xC3B8;
nmi_poll("b7_entry_C3B6");
b7_entry_C3B8();
return;
}
static void __attribute__((used)) b7_entry_C3B8(void) {
nmi_pc = 0xC3B8;
nmi_poll("b7_entry_C3B8");
{ uint8_t _v = (uint8_t)(RD(0xEE) + 1); WR(0xEE, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC3BA;
nmi_poll("b7_entry_C3B8");
b7_entry_C3BA();
return;
}
static void __attribute__((used)) b7_entry_C3BA(void) {
nmi_pc = 0xC3BA;
nmi_poll("b7_entry_C3BA");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC3BC;
nmi_poll("b7_entry_C3BA");
b7_entry_C3BC();
return;
}
static void __attribute__((used)) b7_entry_C3BC(void) {
nmi_pc = 0xC3BC;
nmi_poll("b7_entry_C3BC");
WR(0xC0, A);
cycles += 3;
nmi_pc = 0xC3BE;
nmi_poll("b7_entry_C3BC");
b7_entry_C3BE();
return;
}
static void __attribute__((used)) b7_entry_C3BE(void) {
nmi_pc = 0xC3BE;
nmi_poll("b7_entry_C3BE");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC3BF;
nmi_poll("b7_entry_C3BE");
b7_entry_C3BF();
return;
}
static void __attribute__((used)) b7_entry_C3BF(void) {
nmi_pc = 0xC3BF;
nmi_poll("b7_entry_C3BF");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC3C0;
nmi_poll("b7_entry_C3BF");
b7_entry_C3C0();
return;
}
static void __attribute__((used)) b7_entry_C3C0(void) {
nmi_pc = 0xC3C0;
nmi_poll("b7_entry_C3C0");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC3C1;
nmi_poll("b7_entry_C3C0");
b7_entry_C3C1();
return;
}
static void __attribute__((used)) b7_entry_C3C1(void) {
nmi_pc = 0xC3C1;
nmi_poll("b7_entry_C3C1");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC3C2;
nmi_poll("b7_entry_C3C1");
b7_entry_C3C2();
return;
}
static void __attribute__((used)) b7_entry_C3C2(void) {
nmi_pc = 0xC3C2;
nmi_poll("b7_entry_C3C2");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC3C3;
nmi_poll("b7_entry_C3C2");
b7_entry_C3C3();
return;
}
static void __attribute__((used)) b7_entry_C3C3(void) {
nmi_pc = 0xC3C3;
nmi_poll("b7_entry_C3C3");
P = (uint8_t)(P & 0xFB);
cycles += 2;
nmi_pc = 0xC3C4;
nmi_poll("b7_entry_C3C3");
b7_entry_C3C4();
return;
}
static void __attribute__((used)) b7_entry_C3C4(void) {
nmi_pc = 0xC3C4;
nmi_poll("b7_entry_C3C4");
cycles += 6;
S = (uint8_t)(S + 3);
return;
nmi_pc = 0xC3C5;
nmi_poll("b7_entry_C3C4");
}
static void __attribute__((used)) b7_entry_C3C5(void) {
nmi_pc = 0xC3C5;
nmi_poll("b7_entry_C3C5");
{ uint8_t _m = RD(0x91); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC3C7;
nmi_poll("b7_entry_C3C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3E6(); return; }
nmi_pc = 0xC3C9;
nmi_poll("b7_entry_C3C5");
{ uint8_t _m = RD(0x92); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC3CB;
nmi_poll("b7_entry_C3C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3E6(); return; }
nmi_pc = 0xC3CD;
nmi_poll("b7_entry_C3C5");
{ uint8_t _m = RD(0x93); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC3CF;
nmi_poll("b7_entry_C3C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3E6(); return; }
nmi_pc = 0xC3D1;
nmi_poll("b7_entry_C3C5");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC3D3;
nmi_poll("b7_entry_C3C5");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC3D5;
nmi_poll("b7_entry_C3C5");
{ uint8_t _m = RD(0x91); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC3D7;
nmi_poll("b7_entry_C3C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3E7(); return; }
nmi_pc = 0xC3D9;
nmi_poll("b7_entry_C3C5");
{ uint8_t _m = RD(0x92); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC3DB;
nmi_poll("b7_entry_C3C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3EE(); return; }
nmi_pc = 0xC3DD;
nmi_poll("b7_entry_C3C5");
{ uint8_t _m = RD(0x93); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC3DF;
nmi_poll("b7_entry_C3C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3F5(); return; }
nmi_pc = 0xC3E1;
nmi_poll("b7_entry_C3C5");
cycles += 6;
return;
nmi_pc = 0xC3E2;
nmi_poll("b7_entry_C3C5");
}
static void __attribute__((used)) b7_entry_C3E2(void) {
nmi_pc = 0xC3E2;
nmi_poll("b7_entry_C3E2");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC3E4;
nmi_poll("b7_entry_C3E2");
WR(0x90, A);
cycles += 3;
nmi_pc = 0xC3E6;
nmi_poll("b7_entry_C3E2");
b7_LC3E6();
return;
}
static void __attribute__((used)) b7_LC3E6(void) {
nmi_pc = 0xC3E6;
nmi_poll("b7_LC3E6");
cycles += 6;
return;
nmi_pc = 0xC3E7;
nmi_poll("b7_LC3E6");
}
static void __attribute__((used)) b7_LC3E7(void) {
nmi_pc = 0xC3E7;
nmi_poll("b7_LC3E7");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC3E9;
nmi_poll("b7_LC3E7");
WR(0x91, A);
cycles += 3;
nmi_pc = 0xC3EB;
nmi_poll("b7_LC3E7");
nmi_poll("b7_LC3E7");
cycles += 3;
b7_entry_C3E2(); return;
nmi_pc = 0xC3EE;
nmi_poll("b7_LC3E7");
}
static void __attribute__((used)) b7_LC3EE(void) {
nmi_pc = 0xC3EE;
nmi_poll("b7_LC3EE");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC3F0;
nmi_poll("b7_LC3EE");
WR(0x92, A);
cycles += 3;
nmi_pc = 0xC3F2;
nmi_poll("b7_LC3EE");
nmi_poll("b7_LC3EE");
cycles += 3;
b7_entry_C3E2(); return;
nmi_pc = 0xC3F5;
nmi_poll("b7_LC3EE");
}
static void __attribute__((used)) b7_LC3F5(void) {
nmi_pc = 0xC3F5;
nmi_poll("b7_LC3F5");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC3F7;
nmi_poll("b7_LC3F5");
WR(0x93, A);
cycles += 3;
nmi_pc = 0xC3F9;
nmi_poll("b7_LC3F5");
nmi_poll("b7_LC3F5");
cycles += 3;
b7_entry_C3E2(); return;
nmi_pc = 0xC3FC;
nmi_poll("b7_LC3F5");
}
static void __attribute__((used)) b7_entry_C3FC(void) {
nmi_pc = 0xC3FC;
nmi_poll("b7_entry_C3FC");
A = RD(0xEC); setZN(A);
cycles += 3;
nmi_pc = 0xC3FE;
nmi_poll("b7_entry_C3FC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC401(); return; }
nmi_pc = 0xC400;
nmi_poll("b7_entry_C3FC");
cycles += 6;
return;
nmi_pc = 0xC401;
nmi_poll("b7_entry_C3FC");
}
static void __attribute__((used)) b7_LC401(void) {
nmi_pc = 0xC401;
nmi_poll("b7_LC401");
WR(0xD9, A);
cycles += 3;
nmi_pc = 0xC403;
nmi_poll("b7_LC401");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC404;
nmi_poll("b7_LC401");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC405;
nmi_poll("b7_LC401");
A = RD((uint16_t)(0xC438 + X)); setZN(A);
cycles += 4 + ((((0xC438 + X) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC408;
nmi_poll("b7_LC401");
WR(0xEA, A);
cycles += 3;
nmi_pc = 0xC40A;
nmi_poll("b7_LC401");
A = RD((uint16_t)(0xC439 + X)); setZN(A);
cycles += 4 + ((((0xC439 + X) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC40D;
nmi_poll("b7_LC401");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xC40F;
nmi_poll("b7_LC401");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC412;
nmi_poll("b7_LC401");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xC414;
nmi_poll("b7_LC401");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC417;
nmi_poll("b7_LC401");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC419;
nmi_poll("b7_LC401");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC41C;
nmi_poll("b7_LC401");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xC41E;
nmi_poll("b7_LC401");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC41F;
nmi_poll("b7_LC401");
b7_LC41F();
return;
}
static void __attribute__((used)) b7_LC41F(void) {
b7_LC41F_top:;
nmi_pc = 0xC41F;
nmi_poll("b7_LC41F");
{ _cycpp = (uint16_t)(RD(0xEA) | ((uint16_t)RD((uint16_t)(((0xEA) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC421;
nmi_poll("b7_LC41F");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xC424;
nmi_poll("b7_LC41F");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC425;
nmi_poll("b7_LC41F");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC427;
nmi_poll("b7_LC41F");
cycles += 2;
nmi_pc = 0xC41F;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC41F"); goto b7_LC41F_top; }
nmi_pc = 0xC429;
nmi_poll("b7_LC41F");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xC42B;
nmi_poll("b7_LC41F");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC42E;
nmi_poll("b7_LC41F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC430;
nmi_poll("b7_LC41F");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC433;
nmi_poll("b7_LC41F");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC436;
nmi_poll("b7_LC41F");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC439;
nmi_poll("b7_LC41F");
b7_LC439();
return;
}
static void __attribute__((used)) b7_LC439(void) {
nmi_pc = 0xC439;
nmi_poll("b7_LC439");
cycles += 6;
return;
nmi_pc = 0xC43A;
nmi_poll("b7_LC439");
}
static void __attribute__((used)) b7_entry_C968(void) {
nmi_pc = 0xC968;
nmi_poll("b7_entry_C968");
Y = RD(0xD8); setZN(Y);
cycles += 3;
nmi_pc = 0xC96A;
nmi_poll("b7_entry_C968");
b7_entry_C96A();
return;
}
static void __attribute__((used)) b7_entry_C96A(void) {
nmi_pc = 0xC96A;
nmi_poll("b7_entry_C96A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C96D(); return; }
nmi_pc = 0xC96C;
nmi_poll("b7_entry_C96A");
cycles += 6;
return;
nmi_pc = 0xC96D;
nmi_poll("b7_entry_C96A");
}
static void __attribute__((used)) b7_entry_C96D(void) {
nmi_pc = 0xC96D;
nmi_poll("b7_entry_C96D");
A = RD((uint16_t)(0xC99A + Y)); setZN(A);
cycles += 4 + ((((0xC99A + Y) & 0xFF00) != 0xC900) ? 1 : 0);
nmi_pc = 0xC970;
nmi_poll("b7_entry_C96D");
b7_entry_C970();
return;
}
static void __attribute__((used)) b7_entry_C970(void) {
nmi_pc = 0xC970;
nmi_poll("b7_entry_C970");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC973;
nmi_poll("b7_entry_C970");
b7_entry_C973();
return;
}
static void __attribute__((used)) b7_entry_C973(void) {
nmi_pc = 0xC973;
nmi_poll("b7_entry_C973");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC974;
nmi_poll("b7_entry_C973");
b7_entry_C974();
return;
}
static void __attribute__((used)) b7_entry_C974(void) {
nmi_pc = 0xC974;
nmi_poll("b7_entry_C974");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC977;
nmi_poll("b7_entry_C974");
b7_entry_C977();
return;
}
static void __attribute__((used)) b7_entry_C977(void) {
nmi_pc = 0xC977;
nmi_poll("b7_entry_C977");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC978;
nmi_poll("b7_entry_C977");
b7_entry_C978();
return;
}
static void __attribute__((used)) b7_entry_C978(void) {
nmi_pc = 0xC978;
nmi_poll("b7_entry_C978");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC97B;
nmi_poll("b7_entry_C978");
b7_entry_C97B();
return;
}
static void __attribute__((used)) b7_entry_C97B(void) {
nmi_pc = 0xC97B;
nmi_poll("b7_entry_C97B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC97C;
nmi_poll("b7_entry_C97B");
b7_entry_C97C();
return;
}
static void __attribute__((used)) b7_entry_C97C(void) {
nmi_pc = 0xC97C;
nmi_poll("b7_entry_C97C");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC97F;
nmi_poll("b7_entry_C97C");
b7_entry_C97F();
return;
}
static void __attribute__((used)) b7_entry_C97F(void) {
nmi_pc = 0xC97F;
nmi_poll("b7_entry_C97F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC980;
nmi_poll("b7_entry_C97F");
b7_entry_C980();
return;
}
static void __attribute__((used)) b7_entry_C980(void) {
nmi_pc = 0xC980;
nmi_poll("b7_entry_C980");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC983;
nmi_poll("b7_entry_C980");
b7_entry_C983();
return;
}
static void __attribute__((used)) b7_entry_C983(void) {
nmi_pc = 0xC983;
nmi_poll("b7_entry_C983");
A = RD((uint16_t)(0xC9AC + Y)); setZN(A);
cycles += 4 + ((((0xC9AC + Y) & 0xFF00) != 0xC900) ? 1 : 0);
nmi_pc = 0xC986;
nmi_poll("b7_entry_C983");
b7_entry_C986();
return;
}
static void __attribute__((used)) b7_entry_C986(void) {
nmi_pc = 0xC986;
nmi_poll("b7_entry_C986");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC989;
nmi_poll("b7_entry_C986");
b7_entry_C989();
return;
}
static void __attribute__((used)) b7_entry_C989(void) {
nmi_pc = 0xC989;
nmi_poll("b7_entry_C989");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC98A;
nmi_poll("b7_entry_C989");
b7_entry_C98A();
return;
}
static void __attribute__((used)) b7_entry_C98A(void) {
nmi_pc = 0xC98A;
nmi_poll("b7_entry_C98A");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC98D;
nmi_poll("b7_entry_C98A");
b7_entry_C98D();
return;
}
static void __attribute__((used)) b7_entry_C98D(void) {
nmi_pc = 0xC98D;
nmi_poll("b7_entry_C98D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC98E;
nmi_poll("b7_entry_C98D");
b7_entry_C98E();
return;
}
static void __attribute__((used)) b7_entry_C98E(void) {
nmi_pc = 0xC98E;
nmi_poll("b7_entry_C98E");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC991;
nmi_poll("b7_entry_C98E");
b7_entry_C991();
return;
}
static void __attribute__((used)) b7_entry_C991(void) {
nmi_pc = 0xC991;
nmi_poll("b7_entry_C991");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC992;
nmi_poll("b7_entry_C991");
b7_entry_C992();
return;
}
static void __attribute__((used)) b7_entry_C992(void) {
nmi_pc = 0xC992;
nmi_poll("b7_entry_C992");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC995;
nmi_poll("b7_entry_C992");
b7_entry_C995();
return;
}
static void __attribute__((used)) b7_entry_C995(void) {
nmi_pc = 0xC995;
nmi_poll("b7_entry_C995");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC996;
nmi_poll("b7_entry_C995");
b7_entry_C996();
return;
}
static void __attribute__((used)) b7_entry_C996(void) {
nmi_pc = 0xC996;
nmi_poll("b7_entry_C996");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC999;
nmi_poll("b7_entry_C996");
b7_entry_C999();
return;
}
static void __attribute__((used)) b7_entry_C999(void) {
nmi_pc = 0xC999;
nmi_poll("b7_entry_C999");
cycles += 6;
return;
nmi_pc = 0xC99A;
nmi_poll("b7_entry_C999");
}
static void __attribute__((used)) b7_entry_C9BE(void) {
nmi_pc = 0xC9BE;
nmi_poll("b7_entry_C9BE");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC9C1;
nmi_poll("b7_entry_C9BE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9C2;
nmi_poll("b7_entry_C9BE");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC9C5;
nmi_poll("b7_entry_C9BE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9C6;
nmi_poll("b7_entry_C9BE");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC9C9;
nmi_poll("b7_entry_C9BE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9CA;
nmi_poll("b7_entry_C9BE");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC9CD;
nmi_poll("b7_entry_C9BE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9CE;
nmi_poll("b7_entry_C9BE");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC9D1;
nmi_poll("b7_entry_C9BE");
cycles += 6;
return;
nmi_pc = 0xC9D2;
nmi_poll("b7_entry_C9BE");
}
static void __attribute__((used)) b7_LC9D2(void) {
nmi_pc = 0xC9D2;
nmi_poll("b7_LC9D2");
WR(0xC8, A);
cycles += 3;
nmi_pc = 0xC9D4;
nmi_poll("b7_LC9D2");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC9D7;
nmi_poll("b7_LC9D2");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9D8;
nmi_poll("b7_LC9D2");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC9DB;
nmi_poll("b7_LC9D2");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9DC;
nmi_poll("b7_LC9D2");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC9DF;
nmi_poll("b7_LC9D2");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9E0;
nmi_poll("b7_LC9D2");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC9E3;
nmi_poll("b7_LC9D2");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9E4;
nmi_poll("b7_LC9D2");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC9E7;
nmi_poll("b7_LC9D2");
cycles += 6;
return;
nmi_pc = 0xC9E8;
nmi_poll("b7_LC9D2");
}
static void __attribute__((used)) b7_entry_C9E8(void) {
nmi_pc = 0xC9E8;
nmi_poll("b7_entry_C9E8");
X = RD(0xD3); setZN(X);
cycles += 3;
nmi_pc = 0xC9EA;
nmi_poll("b7_entry_C9E8");
b7_entry_C9EA();
return;
}
static void __attribute__((used)) b7_entry_C9EA(void) {
nmi_pc = 0xC9EA;
nmi_poll("b7_entry_C9EA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC9ED(); return; }
nmi_pc = 0xC9EC;
nmi_poll("b7_entry_C9EA");
b7_entry_C9EC();
return;
}
static void __attribute__((used)) b7_entry_C9EC(void) {
nmi_pc = 0xC9EC;
nmi_poll("b7_entry_C9EC");
cycles += 6;
return;
nmi_pc = 0xC9ED;
nmi_poll("b7_entry_C9EC");
}
static void __attribute__((used)) b7_LC9ED(void) {
nmi_pc = 0xC9ED;
nmi_poll("b7_LC9ED");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC9F0;
nmi_poll("b7_LC9ED");
A = RD(0x059E); setZN(A);
cycles += 4;
nmi_pc = 0xC9F3;
nmi_poll("b7_LC9ED");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC9F6;
nmi_poll("b7_LC9ED");
A = RD(0x059F); setZN(A);
cycles += 4;
nmi_pc = 0xC9F9;
nmi_poll("b7_LC9ED");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC9FC;
nmi_poll("b7_LC9ED");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC9FE;
nmi_poll("b7_LC9ED");
b7_LC9FE();
return;
}
static void __attribute__((used)) b7_LC9FE(void) {
b7_LC9FE_top:;
nmi_pc = 0xC9FE;
nmi_poll("b7_LC9FE");
A = RD((uint16_t)(0x0520 + X)); setZN(A);
cycles += 4 + ((((0x520 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xCA01;
nmi_poll("b7_LC9FE");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xCA04;
nmi_poll("b7_LC9FE");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA05;
nmi_poll("b7_LC9FE");
{ uint8_t _m = RD(0xD3); uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xCA07;
nmi_poll("b7_LC9FE");
cycles += 2;
nmi_pc = 0xC9FE;
if ((!(P & 0x01))) { cycles += 2; nmi_poll("b7_LC9FE"); goto b7_LC9FE_top; }
nmi_pc = 0xCA09;
nmi_poll("b7_LC9FE");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCA0B;
nmi_poll("b7_LC9FE");
WR(0xD3, A);
cycles += 3;
nmi_pc = 0xCA0D;
nmi_poll("b7_LC9FE");
cycles += 6;
return;
nmi_pc = 0xCA0E;
nmi_poll("b7_LC9FE");
}
static void __attribute__((used)) b7_LCA0E(void) {
nmi_pc = 0xCA0E;
nmi_poll("b7_LCA0E");
cycles += 6;
return;
nmi_pc = 0xCA0F;
nmi_poll("b7_LCA0E");
}
static void __attribute__((used)) b7_entry_CA0F(void) {
nmi_pc = 0xCA0F;
nmi_poll("b7_entry_CA0F");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xCA11;
nmi_poll("b7_entry_CA0F");
b7_LCA11();
return;
}
static void __attribute__((used)) b7_LCA11(void) {
b7_LCA11_top:;
nmi_pc = 0xCA11;
nmi_poll("b7_LCA11");
{ _cycpp = (uint16_t)(RD(0x10) | ((uint16_t)RD((uint16_t)(((0x10) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCA13;
nmi_poll("b7_LCA11");
WR((uint16_t)(0x11 + Y), A);
cycles += 5;
nmi_pc = 0xCA16;
nmi_poll("b7_LCA11");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA17;
nmi_poll("b7_LCA11");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCA19;
nmi_poll("b7_LCA11");
cycles += 2;
nmi_pc = 0xCA11;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCA11"); goto b7_LCA11_top; }
nmi_pc = 0xCA1B;
nmi_poll("b7_LCA11");
{ _cycpp = (uint16_t)(RD(0x10) | ((uint16_t)RD((uint16_t)(((0x10) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCA1D;
nmi_poll("b7_LCA11");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCA1E;
nmi_poll("b7_LCA11");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCA1F;
nmi_poll("b7_LCA11");
{ _cycpp = (uint16_t)(RD(0x16) | ((uint16_t)RD((uint16_t)(((0x16) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCA21;
nmi_poll("b7_LCA11");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xCA23;
nmi_poll("b7_LCA11");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA24;
nmi_poll("b7_LCA11");
{ _cycpp = (uint16_t)(RD(0x16) | ((uint16_t)RD((uint16_t)(((0x16) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCA26;
nmi_poll("b7_LCA11");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xCA28;
nmi_poll("b7_LCA11");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCA2A;
nmi_poll("b7_LCA11");
b7_entry_CA2A();
return;
}
static void __attribute__((used)) b7_entry_CA2A(void) {
nmi_pc = 0xCA2A;
nmi_poll("b7_entry_CA2A");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCA2C;
nmi_poll("b7_entry_CA2A");
{ _cycpp = (uint16_t)(RD(0x18) | ((uint16_t)RD((uint16_t)(((0x18) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCA2E;
nmi_poll("b7_entry_CA2A");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LCA35(); return; }
nmi_pc = 0xCA30;
nmi_poll("b7_entry_CA2A");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCA32;
nmi_poll("b7_entry_CA2A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCA0E(); return; }
nmi_pc = 0xCA34;
nmi_poll("b7_entry_CA2A");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA35;
nmi_poll("b7_entry_CA2A");
b7_LCA35();
return;
}
static void __attribute__((used)) b7_LCA35(void) {
nmi_pc = 0xCA35;
nmi_poll("b7_LCA35");
WR(0x1A, X);
cycles += 3;
nmi_pc = 0xCA37;
nmi_poll("b7_LCA35");
X = RD(0xEF); setZN(X);
cycles += 3;
nmi_pc = 0xCA39;
nmi_poll("b7_LCA35");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCA3A;
nmi_poll("b7_LCA35");
{ uint8_t _m = RD(0x12); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCA3C;
nmi_poll("b7_LCA35");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xCA3F;
nmi_poll("b7_LCA35");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0xCA41;
nmi_poll("b7_LCA35");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCA43;
nmi_poll("b7_LCA35");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCA7F(); return; }
nmi_pc = 0xCA45;
nmi_poll("b7_LCA35");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA46;
nmi_poll("b7_LCA35");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA47;
nmi_poll("b7_LCA35");
{ _cycpp = (uint16_t)(RD(0x18) | ((uint16_t)RD((uint16_t)(((0x18) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCA49;
nmi_poll("b7_LCA35");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xCA4C;
nmi_poll("b7_LCA35");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA4D;
nmi_poll("b7_LCA35");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA4E;
nmi_poll("b7_LCA35");
{ _cycpp = (uint16_t)(RD(0x18) | ((uint16_t)RD((uint16_t)(((0x18) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCA50;
nmi_poll("b7_LCA35");
{ uint8_t _m = RD(0x1B); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 3;
nmi_pc = 0xCA52;
nmi_poll("b7_LCA35");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xCA55;
nmi_poll("b7_LCA35");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA56;
nmi_poll("b7_LCA35");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA57;
nmi_poll("b7_LCA35");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCA59;
nmi_poll("b7_LCA35");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xCA5B;
nmi_poll("b7_LCA35");
{ _cycpp = (uint16_t)(RD(0x18) | ((uint16_t)RD((uint16_t)(((0x18) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCA5D;
nmi_poll("b7_LCA35");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LCA61(); return; }
nmi_pc = 0xCA5F;
nmi_poll("b7_LCA35");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCA61;
nmi_poll("b7_LCA35");
b7_LCA61();
return;
}
static void __attribute__((used)) b7_LCA61(void) {
nmi_pc = 0xCA61;
nmi_poll("b7_LCA61");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCA62;
nmi_poll("b7_LCA61");
{ uint8_t _m = RD(0x14); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCA64;
nmi_poll("b7_LCA61");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xCA67;
nmi_poll("b7_LCA61");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA68;
nmi_poll("b7_LCA61");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA69;
nmi_poll("b7_LCA61");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0xCA6B;
nmi_poll("b7_LCA61");
{ uint8_t _m = RD(0x15); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCA6D;
nmi_poll("b7_LCA61");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCA7C(); return; }
nmi_pc = 0xCA6F;
nmi_poll("b7_LCA61");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xCA71;
nmi_poll("b7_LCA61");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCA73;
nmi_poll("b7_LCA61");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCA7A(); return; }
nmi_pc = 0xCA75;
nmi_poll("b7_LCA61");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xCA76;
nmi_poll("b7_LCA61");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCA77;
nmi_poll("b7_LCA61");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCA79;
nmi_poll("b7_LCA61");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCA7A;
nmi_poll("b7_LCA61");
b7_LCA7A();
return;
}
static void __attribute__((used)) b7_LCA7A(void) {
nmi_pc = 0xCA7A;
nmi_poll("b7_LCA7A");
WR(0xEF, X);
cycles += 3;
nmi_pc = 0xCA7C;
nmi_poll("b7_LCA7A");
b7_LCA7C();
return;
}
static void __attribute__((used)) b7_LCA7C(void) {
nmi_pc = 0xCA7C;
nmi_poll("b7_LCA7C");
nmi_poll("b7_LCA7C");
cycles += 3;
b7_entry_CA2A(); return;
nmi_pc = 0xCA7F;
nmi_poll("b7_LCA7C");
}
static void __attribute__((used)) b7_LCA7F(void) {
nmi_pc = 0xCA7F;
nmi_poll("b7_LCA7F");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA80;
nmi_poll("b7_LCA7F");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA81;
nmi_poll("b7_LCA7F");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA82;
nmi_poll("b7_LCA7F");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA83;
nmi_poll("b7_LCA7F");
nmi_poll("b7_LCA7F");
cycles += 3;
b7_entry_CA2A(); return;
nmi_pc = 0xCA86;
nmi_poll("b7_LCA7F");
}
static void __attribute__((used)) b7_entry_CA86(void) {
nmi_pc = 0xCA86;
nmi_poll("b7_entry_CA86");
nmi_poll("b7_entry_CA86");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0x88; S = (uint8_t)(S - 1);
b7_entry_C168();
S = (uint8_t)(S + 2);
nmi_pc = 0xCA89;
nmi_poll("b7_entry_CA86");
nmi_pc = 0xCA89;
nmi_poll("b7_entry_CA86");
A = RD(0xCC); setZN(A);
cycles += 3;
nmi_pc = 0xCA8B;
nmi_poll("b7_entry_CA86");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCA95(); return; }
nmi_pc = 0xCA8D;
nmi_poll("b7_entry_CA86");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xCA8F;
nmi_poll("b7_entry_CA86");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCA91;
nmi_poll("b7_entry_CA86");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCA95(); return; }
nmi_pc = 0xCA93;
nmi_poll("b7_entry_CA86");
{ uint8_t _v = (uint8_t)(RD(0xCC) - 1); WR(0xCC, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCA95;
nmi_poll("b7_entry_CA86");
b7_LCA95();
return;
}
static void __attribute__((used)) b7_LCA95(void) {
nmi_pc = 0xCA95;
nmi_poll("b7_LCA95");
A = RD(0xCD); setZN(A);
cycles += 3;
nmi_pc = 0xCA97;
nmi_poll("b7_LCA95");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCAA5(); return; }
nmi_pc = 0xCA99;
nmi_poll("b7_LCA95");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xCA9B;
nmi_poll("b7_LCA95");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCA9D;
nmi_poll("b7_LCA95");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCAA5(); return; }
nmi_pc = 0xCA9F;
nmi_poll("b7_LCA95");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCAA1;
nmi_poll("b7_LCA95");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCAA3;
nmi_poll("b7_LCA95");
WR(0xF7, A);
cycles += 3;
nmi_pc = 0xCAA5;
nmi_poll("b7_LCA95");
b7_LCAA5();
return;
}
static void __attribute__((used)) b7_LCAA5(void) {
nmi_pc = 0xCAA5;
nmi_poll("b7_LCAA5");
A = RD(0x04F0); setZN(A);
cycles += 4;
nmi_pc = 0xCAA8;
nmi_poll("b7_LCAA5");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCAAA;
nmi_poll("b7_LCAA5");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCAAF(); return; }
nmi_pc = 0xCAAC;
nmi_poll("b7_LCAA5");
nmi_poll("b7_LCAA5");
cycles += 3;
b7_entry_CE9E(); return;
nmi_pc = 0xCAAF;
nmi_poll("b7_LCAA5");
}
static void __attribute__((used)) b7_LCAAF(void) {
nmi_pc = 0xCAAF;
nmi_poll("b7_LCAAF");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCAB1;
nmi_poll("b7_LCAAF");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCAB6(); return; }
nmi_pc = 0xCAB3;
nmi_poll("b7_LCAAF");
nmi_poll("b7_LCAAF");
cycles += 3;
b7_entry_CC83(); return;
nmi_pc = 0xCAB6;
nmi_poll("b7_LCAAF");
}
static void __attribute__((used)) b7_LCAB6(void) {
nmi_pc = 0xCAB6;
nmi_poll("b7_LCAB6");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xCAB8;
nmi_poll("b7_LCAB6");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCABA;
nmi_poll("b7_LCAB6");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_entry_CB21(); return; }
nmi_pc = 0xCABC;
nmi_poll("b7_LCAB6");
nmi_poll("b7_LCAB6");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0xBE; S = (uint8_t)(S - 1);
b7_entry_E17B();
S = (uint8_t)(S + 2);
nmi_pc = 0xCABF;
nmi_poll("b7_LCAB6");
nmi_pc = 0xCABF;
nmi_poll("b7_LCAB6");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xCAC1;
nmi_poll("b7_LCAB6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_CAF8(); return; }
nmi_pc = 0xCAC3;
nmi_poll("b7_LCAB6");
X = RD(0xCA); setZN(X);
cycles += 3;
nmi_pc = 0xCAC5;
nmi_poll("b7_LCAB6");
A = RD((uint16_t)(0xCF1B + X)); setZN(A);
cycles += 4 + ((((0xCF1B + X) & 0xFF00) != 0xCF00) ? 1 : 0);
nmi_pc = 0xCAC8;
nmi_poll("b7_LCAB6");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xCACA;
nmi_poll("b7_LCAB6");
A = RD((uint16_t)(0xCF21 + X)); setZN(A);
cycles += 4 + ((((0xCF21 + X) & 0xFF00) != 0xCF00) ? 1 : 0);
nmi_pc = 0xCACD;
nmi_poll("b7_LCAB6");
WR(0xD8, A);
cycles += 3;
nmi_pc = 0xCACF;
nmi_poll("b7_LCAB6");
A = RD((uint16_t)(0xCAEC + X)); setZN(A);
cycles += 4 + ((((0xCAEC + X) & 0xFF00) != 0xCA00) ? 1 : 0);
nmi_pc = 0xCAD2;
nmi_poll("b7_LCAB6");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCAD3;
nmi_poll("b7_LCAB6");
{ uint8_t _m = RD(0x0339); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xCAD6;
nmi_poll("b7_LCAB6");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xCAD8;
nmi_poll("b7_LCAB6");
A = RD((uint16_t)(0xCAF2 + X)); setZN(A);
cycles += 4 + ((((0xCAF2 + X) & 0xFF00) != 0xCA00) ? 1 : 0);
nmi_pc = 0xCADB;
nmi_poll("b7_LCAB6");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCADC;
nmi_poll("b7_LCAB6");
{ uint8_t _m = RD(0x033B); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xCADF;
nmi_poll("b7_LCAB6");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xCAE1;
nmi_poll("b7_LCAB6");
A = 0x1C; setZN(A);
cycles += 2;
nmi_pc = 0xCAE3;
nmi_poll("b7_LCAB6");
nmi_poll("b7_LCAB6");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0xE5; S = (uint8_t)(S - 1);
b7_entry_C9BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xCAE6;
nmi_poll("b7_LCAB6");
nmi_pc = 0xCAE6;
nmi_poll("b7_LCAB6");
nmi_poll("b7_LCAB6");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0xE8; S = (uint8_t)(S - 1);
b7_entry_C091();
S = (uint8_t)(S + 2);
nmi_pc = 0xCAE9;
nmi_poll("b7_LCAB6");
nmi_pc = 0xCAE9;
nmi_poll("b7_LCAB6");
nmi_poll("b7_LCAB6");
cycles += 3;
b7_entry_CB21(); return;
nmi_pc = 0xCAEC;
nmi_poll("b7_LCAB6");
}
static void __attribute__((used)) b7_entry_CAF8(void) {
nmi_pc = 0xCAF8;
nmi_poll("b7_entry_CAF8");
A = RD(0xC5); setZN(A);
cycles += 3;
nmi_pc = 0xCAFA;
nmi_poll("b7_entry_CAF8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCAFD(); return; }
nmi_pc = 0xCAFC;
nmi_poll("b7_entry_CAF8");
cycles += 6;
return;
nmi_pc = 0xCAFD;
nmi_poll("b7_entry_CAF8");
}
static void __attribute__((used)) b7_LCAFD(void) {
nmi_pc = 0xCAFD;
nmi_poll("b7_LCAFD");
nmi_poll("b7_LCAFD");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0xFF; S = (uint8_t)(S - 1);
b7_entry_D23A();
S = (uint8_t)(S + 2);
nmi_pc = 0xCB00;
nmi_poll("b7_LCAFD");
nmi_pc = 0xCB00;
nmi_poll("b7_LCAFD");
nmi_poll("b7_LCAFD");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0x02; S = (uint8_t)(S - 1);
b7_entry_E12D();
S = (uint8_t)(S + 2);
nmi_pc = 0xCB03;
nmi_poll("b7_LCAFD");
nmi_pc = 0xCB03;
nmi_poll("b7_LCAFD");
X = RD(0xCB); setZN(X);
cycles += 3;
nmi_pc = 0xCB05;
nmi_poll("b7_LCAFD");
A = RD((uint16_t)(0xD2D1 + X)); setZN(A);
cycles += 4 + ((((0xD2D1 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCB08;
nmi_poll("b7_LCAFD");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xCB0A;
nmi_poll("b7_LCAFD");
A = RD((uint16_t)(0xD2D5 + X)); setZN(A);
cycles += 4 + ((((0xD2D5 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCB0D;
nmi_poll("b7_LCAFD");
WR(0xD8, A);
cycles += 3;
nmi_pc = 0xCB0F;
nmi_poll("b7_LCAFD");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCB11;
nmi_poll("b7_LCAFD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCB1E(); return; }
nmi_pc = 0xCB13;
nmi_poll("b7_LCAFD");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xCB15;
nmi_poll("b7_LCAFD");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xCB17;
nmi_poll("b7_LCAFD");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCB19;
nmi_poll("b7_LCAFD");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCB1C(); return; }
nmi_pc = 0xCB1B;
nmi_poll("b7_LCAFD");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB1C;
nmi_poll("b7_LCAFD");
b7_LCB1C();
return;
}
static void __attribute__((used)) b7_LCB1C(void) {
nmi_pc = 0xCB1C;
nmi_poll("b7_LCB1C");
WR(0xD8, X);
cycles += 3;
nmi_pc = 0xCB1E;
nmi_poll("b7_LCB1C");
b7_LCB1E();
return;
}
static void __attribute__((used)) b7_LCB1E(void) {
nmi_pc = 0xCB1E;
nmi_poll("b7_LCB1E");
nmi_poll("b7_LCB1E");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0x20; S = (uint8_t)(S - 1);
b7_entry_C091();
S = (uint8_t)(S + 2);
nmi_pc = 0xCB21;
nmi_poll("b7_LCB1E");
nmi_pc = 0xCB21;
nmi_poll("b7_LCB1E");
b7_entry_CB21();
return;
}
static void __attribute__((used)) b7_entry_CB21(void) {
nmi_pc = 0xCB21;
nmi_poll("b7_entry_CB21");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xCB23;
nmi_poll("b7_entry_CB21");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xCB25;
nmi_poll("b7_entry_CB21");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xCB27;
nmi_poll("b7_entry_CB21");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xCB29;
nmi_poll("b7_entry_CB21");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xCB2B;
nmi_poll("b7_entry_CB21");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCB2D;
nmi_poll("b7_entry_CB21");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xCB2F;
nmi_poll("b7_entry_CB21");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCB31;
nmi_poll("b7_entry_CB21");
nmi_poll("b7_entry_CB21");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0x33; S = (uint8_t)(S - 1);
b7_entry_D1C3();
S = (uint8_t)(S + 2);
nmi_pc = 0xCB34;
nmi_poll("b7_entry_CB21");
nmi_pc = 0xCB34;
nmi_poll("b7_entry_CB21");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCB36;
nmi_poll("b7_entry_CB21");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xCB38;
nmi_poll("b7_entry_CB21");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB3A;
nmi_poll("b7_entry_CB21");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCBA9(); return; }
nmi_pc = 0xCB3C;
nmi_poll("b7_entry_CB21");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xCB3E;
nmi_poll("b7_entry_CB21");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB40;
nmi_poll("b7_entry_CB21");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCBA9(); return; }
nmi_pc = 0xCB42;
nmi_poll("b7_entry_CB21");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCB44;
nmi_poll("b7_entry_CB21");
WR(0xF5, X);
cycles += 3;
nmi_pc = 0xCB46;
nmi_poll("b7_entry_CB21");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xCB48;
nmi_poll("b7_entry_CB21");
A = RD(0xCB); setZN(A);
cycles += 3;
nmi_pc = 0xCB4A;
nmi_poll("b7_entry_CB21");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCB4F(); return; }
nmi_pc = 0xCB4C;
nmi_poll("b7_entry_CB21");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB4D;
nmi_poll("b7_entry_CB21");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xCB4F;
nmi_poll("b7_entry_CB21");
b7_LCB4F();
return;
}
static void __attribute__((used)) b7_LCB4F(void) {
nmi_pc = 0xCB4F;
nmi_poll("b7_LCB4F");
WR(0xCB, X);
cycles += 3;
nmi_pc = 0xCB51;
nmi_poll("b7_LCB4F");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xCB52;
nmi_poll("b7_LCB4F");
nmi_poll("b7_LCB4F");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0x54; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xCB55;
nmi_poll("b7_LCB4F");
nmi_pc = 0xCB55;
nmi_poll("b7_LCB4F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCB57;
nmi_poll("b7_LCB4F");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCB58;
nmi_poll("b7_LCB4F");
b7_LCB58();
return;
}
static void __attribute__((used)) b7_LCB58(void) {
b7_LCB58_top:;
nmi_pc = 0xCB58;
nmi_poll("b7_LCB58");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xCB5B;
nmi_poll("b7_LCB58");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB5C;
nmi_poll("b7_LCB58");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCB5E;
nmi_poll("b7_LCB58");
cycles += 2;
nmi_pc = 0xCB58;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCB58"); goto b7_LCB58_top; }
nmi_pc = 0xCB60;
nmi_poll("b7_LCB58");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xCB63;
nmi_poll("b7_LCB58");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB65;
nmi_poll("b7_LCB58");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB66;
nmi_poll("b7_LCB58");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCB68;
nmi_poll("b7_LCB58");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xCB6B;
nmi_poll("b7_LCB58");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB6D;
nmi_poll("b7_LCB58");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCB6E;
nmi_poll("b7_LCB58");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCB70;
nmi_poll("b7_LCB58");
WR(0x04F9, A);
cycles += 4;
nmi_pc = 0xCB73;
nmi_poll("b7_LCB58");
A = RD(0x04FA); setZN(A);
cycles += 4;
nmi_pc = 0xCB76;
nmi_poll("b7_LCB58");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCB78;
nmi_poll("b7_LCB58");
WR(0x04FA, A);
cycles += 4;
nmi_pc = 0xCB7B;
nmi_poll("b7_LCB58");
{ uint8_t _v = (uint8_t)(RD(0x04F9) - 1); WR(0x04F9, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCB7E;
nmi_poll("b7_LCB58");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xCB81;
nmi_poll("b7_LCB58");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCB83;
nmi_poll("b7_LCB58");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCB88(); return; }
nmi_pc = 0xCB85;
nmi_poll("b7_LCB58");
{ uint8_t _v = (uint8_t)(RD(0x04FA) - 1); WR(0x04FA, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCB88;
nmi_poll("b7_LCB58");
b7_LCB88();
return;
}
static void __attribute__((used)) b7_LCB88(void) {
nmi_pc = 0xCB88;
nmi_poll("b7_LCB88");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xCB8B;
nmi_poll("b7_LCB88");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB8D;
nmi_poll("b7_LCB88");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB8E;
nmi_poll("b7_LCB88");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCB90;
nmi_poll("b7_LCB88");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xCB93;
nmi_poll("b7_LCB88");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB95;
nmi_poll("b7_LCB88");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCB96;
nmi_poll("b7_LCB88");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCB98;
nmi_poll("b7_LCB88");
WR(0x04FB, A);
cycles += 4;
nmi_pc = 0xCB9B;
nmi_poll("b7_LCB88");
A = RD(0x04FC); setZN(A);
cycles += 4;
nmi_pc = 0xCB9E;
nmi_poll("b7_LCB88");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCBA0;
nmi_poll("b7_LCB88");
WR(0x04FC, A);
cycles += 4;
nmi_pc = 0xCBA3;
nmi_poll("b7_LCB88");
nmi_poll("b7_LCB88");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0xA5; S = (uint8_t)(S - 1);
b7_entry_C0C7();
S = (uint8_t)(S + 2);
nmi_pc = 0xCBA6;
nmi_poll("b7_LCB88");
nmi_pc = 0xCBA6;
nmi_poll("b7_LCB88");
nmi_poll("b7_LCB88");
cycles += 3;
b7_entry_CAF8(); return;
nmi_pc = 0xCBA9;
nmi_poll("b7_LCB88");
}
static void __attribute__((used)) b7_LCBA9(void) {
nmi_pc = 0xCBA9;
nmi_poll("b7_LCBA9");
A = RD(0xCB); setZN(A);
cycles += 3;
nmi_pc = 0xCBAB;
nmi_poll("b7_LCBA9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCBB8(); return; }
nmi_pc = 0xCBAD;
nmi_poll("b7_LCBA9");
{ uint8_t _m = 0x0A; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCBAF;
nmi_poll("b7_LCBA9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCBB8(); return; }
nmi_pc = 0xCBB1;
nmi_poll("b7_LCBA9");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0xCBB3;
nmi_poll("b7_LCBA9");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0xCBB5;
nmi_poll("b7_LCBA9");
nmi_poll("b7_LCBA9");
cycles += 3;
b7_LCB4F(); return;
nmi_pc = 0xCBB8;
nmi_poll("b7_LCBA9");
}
static void __attribute__((used)) b7_LCBB8(void) {
nmi_pc = 0xCBB8;
nmi_poll("b7_LCBB8");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCBBA;
nmi_poll("b7_LCBB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCBD8(); return; }
nmi_pc = 0xCBBC;
nmi_poll("b7_LCBB8");
A = RD(0x04FA); setZN(A);
cycles += 4;
nmi_pc = 0xCBBF;
nmi_poll("b7_LCBB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCBD8(); return; }
nmi_pc = 0xCBC1;
nmi_poll("b7_LCBB8");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xCBC4;
nmi_poll("b7_LCBB8");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCBC6;
nmi_poll("b7_LCBB8");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCBD8(); return; }
nmi_pc = 0xCBC8;
nmi_poll("b7_LCBB8");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xCBCA;
nmi_poll("b7_LCBB8");
WR(0xC5, A);
cycles += 3;
nmi_pc = 0xCBCC;
nmi_poll("b7_LCBB8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCBCE;
nmi_poll("b7_LCBB8");
WR(0xCB, A);
cycles += 3;
nmi_pc = 0xCBD0;
nmi_poll("b7_LCBB8");
WR(0xCA, A);
cycles += 3;
nmi_pc = 0xCBD2;
nmi_poll("b7_LCBB8");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xCBD4;
nmi_poll("b7_LCBB8");
nmi_poll("b7_LCBB8");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0xD6; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xCBD7;
nmi_poll("b7_LCBB8");
nmi_pc = 0xCBD7;
nmi_poll("b7_LCBB8");
cycles += 6;
return;
nmi_pc = 0xCBD8;
nmi_poll("b7_LCBB8");
}
static void __attribute__((used)) b7_LCBD8(void) {
nmi_pc = 0xCBD8;
nmi_poll("b7_LCBD8");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0xCBDA;
nmi_poll("b7_LCBD8");
b7_LCBDA();
return;
}
static void __attribute__((used)) b7_LCBDA(void) {
b7_LCBDA_top:;
nmi_pc = 0xCBDA;
nmi_poll("b7_LCBDA");
A = RD((uint16_t)(0x04F9 + X)); setZN(A);
cycles += 4 + ((((0x4F9 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xCBDD;
nmi_poll("b7_LCBDA");
WR((uint16_t)(0x04EC + X), A);
cycles += 5;
nmi_pc = 0xCBE0;
nmi_poll("b7_LCBDA");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCBE1;
nmi_poll("b7_LCBDA");
cycles += 2;
nmi_pc = 0xCBDA;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCBDA"); goto b7_LCBDA_top; }
nmi_pc = 0xCBE3;
nmi_poll("b7_LCBDA");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCBE5;
nmi_poll("b7_LCBDA");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCBE7;
nmi_poll("b7_LCBDA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCBFF(); return; }
nmi_pc = 0xCBE9;
nmi_poll("b7_LCBDA");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCBEB;
nmi_poll("b7_LCBDA");
{ uint8_t _m = 0xF1; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCBED;
nmi_poll("b7_LCBDA");
WR(0xF7, A);
cycles += 3;
nmi_pc = 0xCBEF;
nmi_poll("b7_LCBDA");
{ uint8_t _v = (uint8_t)(RD(0x04FB) + 1); WR(0x04FB, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCBF2;
nmi_poll("b7_LCBDA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCBF7(); return; }
nmi_pc = 0xCBF4;
nmi_poll("b7_LCBDA");
{ uint8_t _v = (uint8_t)(RD(0x04FC) + 1); WR(0x04FC, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCBF7;
nmi_poll("b7_LCBDA");
b7_LCBF7();
return;
}
static void __attribute__((used)) b7_LCBF7(void) {
nmi_pc = 0xCBF7;
nmi_poll("b7_LCBF7");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCBF9;
nmi_poll("b7_LCBF7");
WR(0x04F6, A);
cycles += 4;
nmi_pc = 0xCBFC;
nmi_poll("b7_LCBF7");
nmi_poll("b7_LCBF7");
cycles += 3;
b7_entry_CC5A(); return;
nmi_pc = 0xCBFF;
nmi_poll("b7_LCBF7");
}
static void __attribute__((used)) b7_LCBFF(void) {
nmi_pc = 0xCBFF;
nmi_poll("b7_LCBFF");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCC01;
nmi_poll("b7_LCBFF");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC03;
nmi_poll("b7_LCBFF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCC20(); return; }
nmi_pc = 0xCC05;
nmi_poll("b7_LCBFF");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCC07;
nmi_poll("b7_LCBFF");
{ uint8_t _m = 0xF2; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC09;
nmi_poll("b7_LCBFF");
WR(0xF7, A);
cycles += 3;
nmi_pc = 0xCC0B;
nmi_poll("b7_LCBFF");
{ uint8_t _v = (uint8_t)(RD(0x04FB) - 1); WR(0x04FB, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCC0E;
nmi_poll("b7_LCBFF");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xCC11;
nmi_poll("b7_LCBFF");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCC13;
nmi_poll("b7_LCBFF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCC18(); return; }
nmi_pc = 0xCC15;
nmi_poll("b7_LCBFF");
{ uint8_t _v = (uint8_t)(RD(0x04FC) - 1); WR(0x04FC, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCC18;
nmi_poll("b7_LCBFF");
b7_LCC18();
return;
}
static void __attribute__((used)) b7_LCC18(void) {
nmi_pc = 0xCC18;
nmi_poll("b7_LCC18");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCC1A;
nmi_poll("b7_LCC18");
WR(0x04F6, A);
cycles += 4;
nmi_pc = 0xCC1D;
nmi_poll("b7_LCC18");
nmi_poll("b7_LCC18");
cycles += 3;
b7_entry_CC5A(); return;
nmi_pc = 0xCC20;
nmi_poll("b7_LCC18");
}
static void __attribute__((used)) b7_LCC20(void) {
nmi_pc = 0xCC20;
nmi_poll("b7_LCC20");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCC22;
nmi_poll("b7_LCC20");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC24;
nmi_poll("b7_LCC20");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCC3C(); return; }
nmi_pc = 0xCC26;
nmi_poll("b7_LCC20");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCC28;
nmi_poll("b7_LCC20");
{ uint8_t _m = 0xF4; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC2A;
nmi_poll("b7_LCC20");
WR(0xF7, A);
cycles += 3;
nmi_pc = 0xCC2C;
nmi_poll("b7_LCC20");
{ uint8_t _v = (uint8_t)(RD(0x04F9) + 1); WR(0x04F9, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCC2F;
nmi_poll("b7_LCC20");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCC34(); return; }
nmi_pc = 0xCC31;
nmi_poll("b7_LCC20");
{ uint8_t _v = (uint8_t)(RD(0x04FA) + 1); WR(0x04FA, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCC34;
nmi_poll("b7_LCC20");
b7_LCC34();
return;
}
static void __attribute__((used)) b7_LCC34(void) {
nmi_pc = 0xCC34;
nmi_poll("b7_LCC34");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xCC36;
nmi_poll("b7_LCC34");
WR(0x04F6, A);
cycles += 4;
nmi_pc = 0xCC39;
nmi_poll("b7_LCC34");
nmi_poll("b7_LCC34");
cycles += 3;
b7_entry_CC5A(); return;
nmi_pc = 0xCC3C;
nmi_poll("b7_LCC34");
}
static void __attribute__((used)) b7_LCC3C(void) {
nmi_pc = 0xCC3C;
nmi_poll("b7_LCC3C");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCC3E;
nmi_poll("b7_LCC3C");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC40;
nmi_poll("b7_LCC3C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_CC5A(); return; }
nmi_pc = 0xCC42;
nmi_poll("b7_LCC3C");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCC44;
nmi_poll("b7_LCC3C");
{ uint8_t _m = 0xF8; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC46;
nmi_poll("b7_LCC3C");
WR(0xF7, A);
cycles += 3;
nmi_pc = 0xCC48;
nmi_poll("b7_LCC3C");
{ uint8_t _v = (uint8_t)(RD(0x04F9) - 1); WR(0x04F9, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCC4B;
nmi_poll("b7_LCC3C");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xCC4E;
nmi_poll("b7_LCC3C");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCC50;
nmi_poll("b7_LCC3C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCC55(); return; }
nmi_pc = 0xCC52;
nmi_poll("b7_LCC3C");
{ uint8_t _v = (uint8_t)(RD(0x04FA) - 1); WR(0x04FA, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCC55;
nmi_poll("b7_LCC3C");
b7_LCC55();
return;
}
static void __attribute__((used)) b7_LCC55(void) {
nmi_pc = 0xCC55;
nmi_poll("b7_LCC55");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xCC57;
nmi_poll("b7_LCC55");
WR(0x04F6, A);
cycles += 4;
nmi_pc = 0xCC5A;
nmi_poll("b7_LCC55");
b7_entry_CC5A();
return;
}
static void __attribute__((used)) b7_entry_CC5A(void) {
nmi_pc = 0xCC5A;
nmi_poll("b7_entry_CC5A");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xCC5C;
nmi_poll("b7_entry_CC5A");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC5E;
nmi_poll("b7_entry_CC5A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCC63(); return; }
nmi_pc = 0xCC60;
nmi_poll("b7_entry_CC5A");
nmi_poll("b7_entry_CC5A");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x62; S = (uint8_t)(S - 1);
b7_entry_CF5C();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC63;
nmi_poll("b7_entry_CC5A");
nmi_pc = 0xCC63;
nmi_poll("b7_entry_CC5A");
b7_LCC63();
return;
}
static void __attribute__((used)) b7_LCC63(void) {
nmi_pc = 0xCC63;
nmi_poll("b7_LCC63");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xCC65;
nmi_poll("b7_LCC63");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC67;
nmi_poll("b7_LCC63");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_CC83(); return; }
nmi_pc = 0xCC69;
nmi_poll("b7_LCC63");
A = RD(0x04C8); setZN(A);
cycles += 4;
nmi_pc = 0xCC6C;
nmi_poll("b7_LCC63");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_CC83(); return; }
nmi_pc = 0xCC6E;
nmi_poll("b7_LCC63");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xCC70;
nmi_poll("b7_LCC63");
{ uint8_t _m = 0xBF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC72;
nmi_poll("b7_LCC63");
WR(0xF5, A);
cycles += 3;
nmi_pc = 0xCC74;
nmi_poll("b7_LCC63");
A = RD(0x04C8); setZN(A);
cycles += 4;
nmi_pc = 0xCC77;
nmi_poll("b7_LCC63");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCC79;
nmi_poll("b7_LCC63");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_CC83(); return; }
nmi_pc = 0xCC7B;
nmi_poll("b7_LCC63");
{ uint8_t _v = (uint8_t)(RD(0x04C8) + 1); WR(0x04C8, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCC7E;
nmi_poll("b7_LCC63");
A = 0x19; setZN(A);
cycles += 2;
nmi_pc = 0xCC80;
nmi_poll("b7_LCC63");
nmi_poll("b7_LCC63");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x82; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC83;
nmi_poll("b7_LCC63");
nmi_pc = 0xCC83;
nmi_poll("b7_LCC63");
b7_entry_CC83();
return;
}
static void __attribute__((used)) b7_entry_CC83(void) {
nmi_pc = 0xCC83;
nmi_poll("b7_entry_CC83");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xCC85;
nmi_poll("b7_entry_CC83");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCCCA(); return; }
nmi_pc = 0xCC87;
nmi_poll("b7_entry_CC83");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xCC89;
nmi_poll("b7_entry_CC83");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCC8B;
nmi_poll("b7_entry_CC83");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xCC8D;
nmi_poll("b7_entry_CC83");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCC8F;
nmi_poll("b7_entry_CC83");
X = RD(0x04F6); setZN(X);
cycles += 4;
nmi_pc = 0xCC92;
nmi_poll("b7_entry_CC83");
A = RD((uint16_t)(0xD2D9 + X)); setZN(A);
cycles += 4 + ((((0xD2D9 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCC95;
nmi_poll("b7_entry_CC83");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xCC97;
nmi_poll("b7_entry_CC83");
A = RD((uint16_t)(0xD2DD + X)); setZN(A);
cycles += 4 + ((((0xD2DD + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCC9A;
nmi_poll("b7_entry_CC83");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xCC9C;
nmi_poll("b7_entry_CC83");
nmi_poll("b7_entry_CC83");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x9E; S = (uint8_t)(S - 1);
b7_entry_D1C3();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC9F;
nmi_poll("b7_entry_CC83");
nmi_pc = 0xCC9F;
nmi_poll("b7_entry_CC83");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xCCA1;
nmi_poll("b7_entry_CC83");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xCCA3;
nmi_poll("b7_entry_CC83");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCCA5;
nmi_poll("b7_entry_CC83");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xCCA7;
nmi_poll("b7_entry_CC83");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCCA9;
nmi_poll("b7_entry_CC83");
X = RD(0x04F6); setZN(X);
cycles += 4;
nmi_pc = 0xCCAC;
nmi_poll("b7_entry_CC83");
A = RD((uint16_t)(0xD2E1 + X)); setZN(A);
cycles += 4 + ((((0xD2E1 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCCAF;
nmi_poll("b7_entry_CC83");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xCCB1;
nmi_poll("b7_entry_CC83");
A = RD((uint16_t)(0xD2E5 + X)); setZN(A);
cycles += 4 + ((((0xD2E5 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCCB4;
nmi_poll("b7_entry_CC83");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xCCB6;
nmi_poll("b7_entry_CC83");
nmi_poll("b7_entry_CC83");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0xB8; S = (uint8_t)(S - 1);
b7_entry_D1C3();
S = (uint8_t)(S + 2);
nmi_pc = 0xCCB9;
nmi_poll("b7_entry_CC83");
nmi_pc = 0xCCB9;
nmi_poll("b7_entry_CC83");
{ uint8_t _m = RD(0x14); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xCCBB;
nmi_poll("b7_entry_CC83");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCCBD;
nmi_poll("b7_entry_CC83");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCCCA(); return; }
nmi_pc = 0xCCBF;
nmi_poll("b7_entry_CC83");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0xCCC1;
nmi_poll("b7_entry_CC83");
b7_LCCC1();
return;
}
static void __attribute__((used)) b7_LCCC1(void) {
b7_LCCC1_top:;
nmi_pc = 0xCCC1;
nmi_poll("b7_LCCC1");
A = RD((uint16_t)(0x04EC + X)); setZN(A);
cycles += 4 + ((((0x4EC + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xCCC4;
nmi_poll("b7_LCCC1");
WR((uint16_t)(0x04F9 + X), A);
cycles += 5;
nmi_pc = 0xCCC7;
nmi_poll("b7_LCCC1");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCCC8;
nmi_poll("b7_LCCC1");
cycles += 2;
nmi_pc = 0xCCC1;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCCC1"); goto b7_LCCC1_top; }
nmi_pc = 0xCCCA;
nmi_poll("b7_LCCC1");
b7_LCCCA();
return;
}
static void __attribute__((used)) b7_LCCCA(void) {
nmi_pc = 0xCCCA;
nmi_poll("b7_LCCCA");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xCCCC;
nmi_poll("b7_LCCCA");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCCCE;
nmi_poll("b7_LCCCA");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xCCD0;
nmi_poll("b7_LCCCA");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCCD2;
nmi_poll("b7_LCCCA");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xCCD4;
nmi_poll("b7_LCCCA");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xCCD6;
nmi_poll("b7_LCCCA");
A = 0xD4; setZN(A);
cycles += 2;
nmi_pc = 0xCCD8;
nmi_poll("b7_LCCCA");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xCCDA;
nmi_poll("b7_LCCCA");
A = RD(0x015B); setZN(A);
cycles += 4;
nmi_pc = 0xCCDD;
nmi_poll("b7_LCCCA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCCE7(); return; }
nmi_pc = 0xCCDF;
nmi_poll("b7_LCCCA");
A = 0x13; setZN(A);
cycles += 2;
nmi_pc = 0xCCE1;
nmi_poll("b7_LCCCA");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xCCE3;
nmi_poll("b7_LCCCA");
A = 0xD6; setZN(A);
cycles += 2;
nmi_pc = 0xCCE5;
nmi_poll("b7_LCCCA");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xCCE7;
nmi_poll("b7_LCCCA");
b7_LCCE7();
return;
}
static void __attribute__((used)) b7_LCCE7(void) {
nmi_pc = 0xCCE7;
nmi_poll("b7_LCCE7");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCCE9;
nmi_poll("b7_LCCE7");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCCEB;
nmi_poll("b7_LCCE7");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LCD0B(); return; }
nmi_pc = 0xCCED;
nmi_poll("b7_LCCE7");
{ uint8_t _v = (uint8_t)(RD(0x04FE) + 1); WR(0x04FE, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCCF0;
nmi_poll("b7_LCCE7");
A = RD(0x04FE); setZN(A);
cycles += 4;
nmi_pc = 0xCCF3;
nmi_poll("b7_LCCE7");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCCF5;
nmi_poll("b7_LCCE7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LCD0B(); return; }
nmi_pc = 0xCCF7;
nmi_poll("b7_LCCE7");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCCF9;
nmi_poll("b7_LCCE7");
WR(0x04FE, A);
cycles += 4;
nmi_pc = 0xCCFC;
nmi_poll("b7_LCCE7");
{ uint8_t _v = (uint8_t)(RD(0x04F7) + 1); WR(0x04F7, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCCFF;
nmi_poll("b7_LCCE7");
A = RD(0x04F7); setZN(A);
cycles += 4;
nmi_pc = 0xCD02;
nmi_poll("b7_LCCE7");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCD04;
nmi_poll("b7_LCCE7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCD0B(); return; }
nmi_pc = 0xCD06;
nmi_poll("b7_LCCE7");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCD08;
nmi_poll("b7_LCCE7");
WR(0x04F7, A);
cycles += 4;
nmi_pc = 0xCD0B;
nmi_poll("b7_LCCE7");
b7_LCD0B();
return;
}
static void __attribute__((used)) b7_LCD0B(void) {
nmi_pc = 0xCD0B;
nmi_poll("b7_LCD0B");
A = RD(0x04F6); setZN(A);
cycles += 4;
nmi_pc = 0xCD0E;
nmi_poll("b7_LCD0B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD0F;
nmi_poll("b7_LCD0B");
{ uint8_t _m = RD(0x04F6); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xCD12;
nmi_poll("b7_LCD0B");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xCD14;
nmi_poll("b7_LCD0B");
X = RD(0x04F7); setZN(X);
cycles += 4;
nmi_pc = 0xCD17;
nmi_poll("b7_LCD0B");
A = RD((uint16_t)(0xD41B + X)); setZN(A);
cycles += 4 + ((((0xD41B + X) & 0xFF00) != 0xD400) ? 1 : 0);
nmi_pc = 0xCD1A;
nmi_poll("b7_LCD0B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCD1B;
nmi_poll("b7_LCD0B");
{ uint8_t _m = RD(0x1B); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCD1D;
nmi_poll("b7_LCD0B");
WR(0x04F5, A);
cycles += 4;
nmi_pc = 0xCD20;
nmi_poll("b7_LCD0B");
A = RD(0x04F0); setZN(A);
cycles += 4;
nmi_pc = 0xCD23;
nmi_poll("b7_LCD0B");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LCD38(); return; }
nmi_pc = 0xCD25;
nmi_poll("b7_LCD0B");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCD26;
nmi_poll("b7_LCD0B");
{ uint8_t _m = 0x80; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCD28;
nmi_poll("b7_LCD0B");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCD29;
nmi_poll("b7_LCD0B");
A = RD((uint16_t)(0xD423 + X)); setZN(A);
cycles += 4 + ((((0xD423 + X) & 0xFF00) != 0xD400) ? 1 : 0);
nmi_pc = 0xCD2C;
nmi_poll("b7_LCD0B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCD2D;
nmi_poll("b7_LCD0B");
{ uint8_t _m = 0x0C; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCD2F;
nmi_poll("b7_LCD0B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCD30;
nmi_poll("b7_LCD0B");
{ uint8_t _m = RD(0x1B); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCD32;
nmi_poll("b7_LCD0B");
WR(0x04F5, A);
cycles += 4;
nmi_pc = 0xCD35;
nmi_poll("b7_LCD0B");
{ uint8_t _v = (uint8_t)(RD(0x04F0) + 1); WR(0x04F0, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCD38;
nmi_poll("b7_LCD0B");
b7_LCD38();
return;
}
static void __attribute__((used)) b7_LCD38(void) {
nmi_pc = 0xCD38;
nmi_poll("b7_LCD38");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xCD3B;
nmi_poll("b7_LCD38");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCD3C;
nmi_poll("b7_LCD38");
{ uint8_t _m = RD(0xDA); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCD3E;
nmi_poll("b7_LCD38");
WR(0x04F3, A);
cycles += 4;
nmi_pc = 0xCD41;
nmi_poll("b7_LCD38");
A = RD(0x04FC); setZN(A);
cycles += 4;
nmi_pc = 0xCD44;
nmi_poll("b7_LCD38");
{ uint8_t _m = RD(0xDB); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCD46;
nmi_poll("b7_LCD38");
WR(0x04F4, A);
cycles += 4;
nmi_pc = 0xCD49;
nmi_poll("b7_LCD38");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xCD4C;
nmi_poll("b7_LCD38");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCD4D;
nmi_poll("b7_LCD38");
{ uint8_t _m = RD(0xDC); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCD4F;
nmi_poll("b7_LCD38");
WR(0x04F1, A);
cycles += 4;
nmi_pc = 0xCD52;
nmi_poll("b7_LCD38");
A = RD(0x04FA); setZN(A);
cycles += 4;
nmi_pc = 0xCD55;
nmi_poll("b7_LCD38");
{ uint8_t _m = RD(0xDD); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCD57;
nmi_poll("b7_LCD38");
WR(0x04F2, A);
cycles += 4;
nmi_pc = 0xCD5A;
nmi_poll("b7_LCD38");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xCD5C;
nmi_poll("b7_LCD38");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCD6D(); return; }
nmi_pc = 0xCD5E;
nmi_poll("b7_LCD38");
A = RD(0xCB); setZN(A);
cycles += 3;
nmi_pc = 0xCD60;
nmi_poll("b7_LCD38");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCD6D(); return; }
nmi_pc = 0xCD62;
nmi_poll("b7_LCD38");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xCD64;
nmi_poll("b7_LCD38");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xCD66;
nmi_poll("b7_LCD38");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCD68;
nmi_poll("b7_LCD38");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCD6B(); return; }
nmi_pc = 0xCD6A;
nmi_poll("b7_LCD38");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCD6B;
nmi_poll("b7_LCD38");
b7_LCD6B();
return;
}
static void __attribute__((used)) b7_LCD6B(void) {
nmi_pc = 0xCD6B;
nmi_poll("b7_LCD6B");
WR(0xD8, X);
cycles += 3;
nmi_pc = 0xCD6D;
nmi_poll("b7_LCD6B");
b7_LCD6D();
return;
}
static void __attribute__((used)) b7_LCD6D(void) {
nmi_pc = 0xCD6D;
nmi_poll("b7_LCD6D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCD6F;
nmi_poll("b7_LCD6D");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xCD71;
nmi_poll("b7_LCD6D");
A = RD(0x04F3); setZN(A);
cycles += 4;
nmi_pc = 0xCD74;
nmi_poll("b7_LCD6D");
{ uint8_t _m = 0x78; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCD76;
nmi_poll("b7_LCD6D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCD86(); return; }
nmi_pc = 0xCD78;
nmi_poll("b7_LCD6D");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCD7A;
nmi_poll("b7_LCD6D");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCD7C;
nmi_poll("b7_LCD6D");
{ uint8_t _m = 0x03; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCD7E;
nmi_poll("b7_LCD6D");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xCD80;
nmi_poll("b7_LCD6D");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCD82;
nmi_poll("b7_LCD6D");
{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCD84;
nmi_poll("b7_LCD6D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCD97(); return; }
nmi_pc = 0xCD86;
nmi_poll("b7_LCD6D");
b7_LCD86();
return;
}
static void __attribute__((used)) b7_LCD86(void) {
nmi_pc = 0xCD86;
nmi_poll("b7_LCD86");
A = RD(0x04F1); setZN(A);
cycles += 4;
nmi_pc = 0xCD89;
nmi_poll("b7_LCD86");
{ uint8_t _m = 0x70; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCD8B;
nmi_poll("b7_LCD86");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCD97(); return; }
nmi_pc = 0xCD8D;
nmi_poll("b7_LCD86");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCD8F;
nmi_poll("b7_LCD86");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCD91;
nmi_poll("b7_LCD86");
{ uint8_t _m = 0x03; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCD93;
nmi_poll("b7_LCD86");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD94;
nmi_poll("b7_LCD86");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD95;
nmi_poll("b7_LCD86");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xCD97;
nmi_poll("b7_LCD86");
b7_LCD97();
return;
}
static void __attribute__((used)) b7_LCD97(void) {
nmi_pc = 0xCD97;
nmi_poll("b7_LCD97");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCD99;
nmi_poll("b7_LCD97");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xCD9B;
nmi_poll("b7_LCD97");
A = RD(0x04F8); setZN(A);
cycles += 4;
nmi_pc = 0xCD9E;
nmi_poll("b7_LCD97");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCDB0(); return; }
nmi_pc = 0xCDA0;
nmi_poll("b7_LCD97");
{ uint8_t _v = (uint8_t)(RD(0x04F8) - 1); WR(0x04F8, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCDA3;
nmi_poll("b7_LCD97");
A = RD(0x04F8); setZN(A);
cycles += 4;
nmi_pc = 0xCDA6;
nmi_poll("b7_LCD97");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCDA7;
nmi_poll("b7_LCD97");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCDA8;
nmi_poll("b7_LCD97");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCDAA;
nmi_poll("b7_LCD97");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCDB0(); return; }
nmi_pc = 0xCDAC;
nmi_poll("b7_LCD97");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCDAE;
nmi_poll("b7_LCD97");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xCDB0;
nmi_poll("b7_LCD97");
b7_LCDB0();
return;
}
static void __attribute__((used)) b7_LCDB0(void) {
nmi_pc = 0xCDB0;
nmi_poll("b7_LCDB0");
A = RD(0xCC); setZN(A);
cycles += 3;
nmi_pc = 0xCDB2;
nmi_poll("b7_LCDB0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCDBA(); return; }
nmi_pc = 0xCDB4;
nmi_poll("b7_LCDB0");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xCDB6;
nmi_poll("b7_LCDB0");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCDB8;
nmi_poll("b7_LCDB0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCDBD(); return; }
nmi_pc = 0xCDBA;
nmi_poll("b7_LCDB0");
b7_LCDBA();
return;
}
static void __attribute__((used)) b7_LCDBA(void) {
nmi_pc = 0xCDBA;
nmi_poll("b7_LCDBA");
nmi_poll("b7_LCDBA");
cycles += 6;
stk[S] = 0xCD; S = (uint8_t)(S - 1);
stk[S] = 0xBC; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xCDBD;
nmi_poll("b7_LCDBA");
nmi_pc = 0xCDBD;
nmi_poll("b7_LCDBA");
b7_LCDBD();
return;
}
static void __attribute__((used)) b7_LCDBD(void) {
nmi_pc = 0xCDBD;
nmi_poll("b7_LCDBD");
A = RD(0x015B); setZN(A);
cycles += 4;
nmi_pc = 0xCDC0;
nmi_poll("b7_LCDBD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCDC5(); return; }
nmi_pc = 0xCDC2;
nmi_poll("b7_LCDBD");
nmi_poll("b7_LCDBD");
cycles += 3;
b7_entry_CE34(); return;
nmi_pc = 0xCDC5;
nmi_poll("b7_LCDBD");
}
static void __attribute__((used)) b7_LCDC5(void) {
nmi_pc = 0xCDC5;
nmi_poll("b7_LCDC5");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xCDC7;
nmi_poll("b7_LCDC5");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCDC9;
nmi_poll("b7_LCDC5");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_entry_CE1E(); return; }
nmi_pc = 0xCDCB;
nmi_poll("b7_LCDC5");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCDCD;
nmi_poll("b7_LCDC5");
b7_LCDCD();
return;
}
static void __attribute__((used)) b7_LCDCD(void) {
nmi_pc = 0xCDCD;
nmi_poll("b7_LCDCD");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xCDD0;
nmi_poll("b7_LCDCD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LCE15(); return; }
nmi_pc = 0xCDD2;
nmi_poll("b7_LCDCD");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCDD4;
nmi_poll("b7_LCDCD");
WR((uint16_t)(0x0400 + X), A);
cycles += 5;
nmi_pc = 0xCDD7;
nmi_poll("b7_LCDCD");
Y = RD(0x04E7); setZN(Y);
cycles += 4;
nmi_pc = 0xCDDA;
nmi_poll("b7_LCDCD");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDDB;
nmi_poll("b7_LCDCD");
A = RD((uint16_t)(0xCE2C + Y)); setZN(A);
cycles += 4 + ((((0xCE2C + Y) & 0xFF00) != 0xCE00) ? 1 : 0);
nmi_pc = 0xCDDE;
nmi_poll("b7_LCDCD");
nmi_poll("b7_LCDCD");
cycles += 6;
stk[S] = 0xCD; S = (uint8_t)(S - 1);
stk[S] = 0xE0; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xCDE1;
nmi_poll("b7_LCDCD");
nmi_pc = 0xCDE1;
nmi_poll("b7_LCDCD");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xCDE2;
nmi_poll("b7_LCDCD");
WR((uint16_t)(0x0406 + X), A);
cycles += 5;
nmi_pc = 0xCDE5;
nmi_poll("b7_LCDCD");
A = RD(0x04F6); setZN(A);
cycles += 4;
nmi_pc = 0xCDE8;
nmi_poll("b7_LCDCD");
WR((uint16_t)(0x0407 + X), A);
cycles += 5;
nmi_pc = 0xCDEB;
nmi_poll("b7_LCDCD");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCDEC;
nmi_poll("b7_LCDCD");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xCDEF;
nmi_poll("b7_LCDCD");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCDF0;
nmi_poll("b7_LCDCD");
{ uint8_t _m = RD((uint16_t)(0xD2E9 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xD2E9 + Y) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCDF3;
nmi_poll("b7_LCDCD");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0xCDF6;
nmi_poll("b7_LCDCD");
A = RD(0x04FA); setZN(A);
cycles += 4;
nmi_pc = 0xCDF9;
nmi_poll("b7_LCDCD");
{ uint8_t _m = RD((uint16_t)(0xD2ED + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xD2ED + Y) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCDFC;
nmi_poll("b7_LCDCD");
WR((uint16_t)(0x040A + X), A);
cycles += 5;
nmi_pc = 0xCDFF;
nmi_poll("b7_LCDCD");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xCE02;
nmi_poll("b7_LCDCD");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCE03;
nmi_poll("b7_LCDCD");
{ uint8_t _m = RD((uint16_t)(0xD2F1 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xD2F1 + Y) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCE06;
nmi_poll("b7_LCDCD");
WR((uint16_t)(0x040B + X), A);
cycles += 5;
nmi_pc = 0xCE09;
nmi_poll("b7_LCDCD");
A = RD(0x04FC); setZN(A);
cycles += 4;
nmi_pc = 0xCE0C;
nmi_poll("b7_LCDCD");
{ uint8_t _m = RD((uint16_t)(0xD2F5 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xD2F5 + Y) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xCE0F;
nmi_poll("b7_LCDCD");
WR((uint16_t)(0x040C + X), A);
cycles += 5;
nmi_pc = 0xCE12;
nmi_poll("b7_LCDCD");
nmi_poll("b7_LCDCD");
cycles += 3;
b7_entry_CE1E(); return;
nmi_pc = 0xCE15;
nmi_poll("b7_LCDCD");
}
static void __attribute__((used)) b7_LCE15(void) {
nmi_pc = 0xCE15;
nmi_poll("b7_LCE15");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xCE16;
nmi_poll("b7_LCE15");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCE17;
nmi_poll("b7_LCE15");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCE19;
nmi_poll("b7_LCE15");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCE1A;
nmi_poll("b7_LCE15");
{ uint8_t _m = 0x60; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE1C;
nmi_poll("b7_LCE15");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LCDCD(); return; }
nmi_pc = 0xCE1E;
nmi_poll("b7_LCE15");
b7_entry_CE1E();
return;
}
static void __attribute__((used)) b7_entry_CE1E(void) {
nmi_pc = 0xCE1E;
nmi_poll("b7_entry_CE1E");
nmi_poll("b7_entry_CE1E");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0x20; S = (uint8_t)(S - 1);
b7_entry_D29F();
S = (uint8_t)(S + 2);
nmi_pc = 0xCE21;
nmi_poll("b7_entry_CE1E");
nmi_pc = 0xCE21;
nmi_poll("b7_entry_CE1E");
A = RD(0x04E9); setZN(A);
cycles += 4;
nmi_pc = 0xCE24;
nmi_poll("b7_entry_CE1E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE2B(); return; }
nmi_pc = 0xCE26;
nmi_poll("b7_entry_CE1E");
A = 0xD0; setZN(A);
cycles += 2;
nmi_pc = 0xCE28;
nmi_poll("b7_entry_CE1E");
WR(0x04F0, A);
cycles += 4;
nmi_pc = 0xCE2B;
nmi_poll("b7_entry_CE1E");
b7_LCE2B();
return;
}
static void __attribute__((used)) b7_LCE2B(void) {
nmi_pc = 0xCE2B;
nmi_poll("b7_LCE2B");
cycles += 6;
return;
nmi_pc = 0xCE2C;
nmi_poll("b7_LCE2B");
}
static void __attribute__((used)) b7_entry_CE34(void) {
nmi_pc = 0xCE34;
nmi_poll("b7_entry_CE34");
A = RD(0x04F5); setZN(A);
cycles += 4;
nmi_pc = 0xCE37;
nmi_poll("b7_entry_CE34");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCE39;
nmi_poll("b7_entry_CE34");
X = RD(0x04E8); setZN(X);
cycles += 4;
nmi_pc = 0xCE3C;
nmi_poll("b7_entry_CE34");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCE3D;
nmi_poll("b7_entry_CE34");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xCE3E;
nmi_poll("b7_entry_CE34");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCE3F;
nmi_poll("b7_entry_CE34");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCE40;
nmi_poll("b7_entry_CE34");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCE42;
nmi_poll("b7_entry_CE34");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCE43;
nmi_poll("b7_entry_CE34");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCE45;
nmi_poll("b7_entry_CE34");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCE47;
nmi_poll("b7_entry_CE34");
X = RD(0x04F0); setZN(X);
cycles += 4;
nmi_pc = 0xCE4A;
nmi_poll("b7_entry_CE34");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LCE4E(); return; }
nmi_pc = 0xCE4C;
nmi_poll("b7_entry_CE34");
{ uint8_t _m = 0x24; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCE4E;
nmi_poll("b7_entry_CE34");
b7_LCE4E();
return;
}
static void __attribute__((used)) b7_LCE4E(void) {
nmi_pc = 0xCE4E;
nmi_poll("b7_LCE4E");
WR(0x04F5, A);
cycles += 4;
nmi_pc = 0xCE51;
nmi_poll("b7_LCE4E");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xCE53;
nmi_poll("b7_LCE4E");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCE55;
nmi_poll("b7_LCE4E");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xCE57;
nmi_poll("b7_LCE4E");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCE59;
nmi_poll("b7_LCE4E");
A = 0x9F; setZN(A);
cycles += 2;
nmi_pc = 0xCE5B;
nmi_poll("b7_LCE4E");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xCE5D;
nmi_poll("b7_LCE4E");
A = 0xD9; setZN(A);
cycles += 2;
nmi_pc = 0xCE5F;
nmi_poll("b7_LCE4E");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xCE61;
nmi_poll("b7_LCE4E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE63;
nmi_poll("b7_LCE4E");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xCE65;
nmi_poll("b7_LCE4E");
A = RD(0xCC); setZN(A);
cycles += 3;
nmi_pc = 0xCE67;
nmi_poll("b7_LCE4E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCE6F(); return; }
nmi_pc = 0xCE69;
nmi_poll("b7_LCE4E");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xCE6B;
nmi_poll("b7_LCE4E");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCE6D;
nmi_poll("b7_LCE4E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE72(); return; }
nmi_pc = 0xCE6F;
nmi_poll("b7_LCE4E");
b7_LCE6F();
return;
}
static void __attribute__((used)) b7_LCE6F(void) {
nmi_pc = 0xCE6F;
nmi_poll("b7_LCE6F");
nmi_poll("b7_LCE6F");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0x71; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xCE72;
nmi_poll("b7_LCE6F");
nmi_pc = 0xCE72;
nmi_poll("b7_LCE6F");
b7_LCE72();
return;
}
static void __attribute__((used)) b7_LCE72(void) {
nmi_pc = 0xCE72;
nmi_poll("b7_LCE72");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xCE74;
nmi_poll("b7_LCE72");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCE76;
nmi_poll("b7_LCE72");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCE8B(); return; }
nmi_pc = 0xCE78;
nmi_poll("b7_LCE72");
A = RD(0x04F0); setZN(A);
cycles += 4;
nmi_pc = 0xCE7B;
nmi_poll("b7_LCE72");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LCE8B(); return; }
nmi_pc = 0xCE7D;
nmi_poll("b7_LCE72");
Y = RD(0x04E8); setZN(Y);
cycles += 4;
nmi_pc = 0xCE80;
nmi_poll("b7_LCE72");
A = RD((uint16_t)(0xCE99 + Y)); setZN(A);
cycles += 4 + ((((0xCE99 + Y) & 0xFF00) != 0xCE00) ? 1 : 0);
nmi_pc = 0xCE83;
nmi_poll("b7_LCE72");
nmi_poll("b7_LCE72");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0x85; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xCE86;
nmi_poll("b7_LCE72");
nmi_pc = 0xCE86;
nmi_poll("b7_LCE72");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xCE88;
nmi_poll("b7_LCE72");
WR(0x04F0, A);
cycles += 4;
nmi_pc = 0xCE8B;
nmi_poll("b7_LCE72");
b7_LCE8B();
return;
}
static void __attribute__((used)) b7_LCE8B(void) {
nmi_pc = 0xCE8B;
nmi_poll("b7_LCE8B");
A = RD(0x04F0); setZN(A);
cycles += 4;
nmi_pc = 0xCE8E;
nmi_poll("b7_LCE8B");
{ uint8_t _m = 0x9C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE90;
nmi_poll("b7_LCE8B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE97(); return; }
nmi_pc = 0xCE92;
nmi_poll("b7_LCE8B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE94;
nmi_poll("b7_LCE8B");
WR(0x04F0, A);
cycles += 4;
nmi_pc = 0xCE97;
nmi_poll("b7_LCE8B");
b7_LCE97();
return;
}
static void __attribute__((used)) b7_LCE97(void) {
nmi_pc = 0xCE97;
nmi_poll("b7_LCE97");
nmi_poll("b7_LCE97");
cycles += 3;
b7_entry_CE1E(); return;
nmi_pc = 0xCE9A;
nmi_poll("b7_LCE97");
}
static void __attribute__((used)) b7_entry_CE9E(void) {
nmi_pc = 0xCE9E;
nmi_poll("b7_entry_CE9E");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCEA0;
nmi_poll("b7_entry_CE9E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCEA6(); return; }
nmi_pc = 0xCEA2;
nmi_poll("b7_entry_CE9E");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xCEA4;
nmi_poll("b7_entry_CE9E");
WR(0xD7, A);
cycles += 3;
nmi_pc = 0xCEA6;
nmi_poll("b7_entry_CE9E");
b7_LCEA6();
return;
}
static void __attribute__((used)) b7_LCEA6(void) {
nmi_pc = 0xCEA6;
nmi_poll("b7_LCEA6");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xCEA8;
nmi_poll("b7_LCEA6");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCEAA;
nmi_poll("b7_LCEA6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCEAF(); return; }
nmi_pc = 0xCEAC;
nmi_poll("b7_LCEA6");
{ uint8_t _v = (uint8_t)(RD(0x04F0) + 1); WR(0x04F0, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCEAF;
nmi_poll("b7_LCEA6");
b7_LCEAF();
return;
}
static void __attribute__((used)) b7_LCEAF(void) {
nmi_pc = 0xCEAF;
nmi_poll("b7_LCEAF");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xCEB1;
nmi_poll("b7_LCEAF");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCEB3;
nmi_poll("b7_LCEAF");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xCEB5;
nmi_poll("b7_LCEAF");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCEB7;
nmi_poll("b7_LCEAF");
A = 0x13; setZN(A);
cycles += 2;
nmi_pc = 0xCEB9;
nmi_poll("b7_LCEAF");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xCEBB;
nmi_poll("b7_LCEAF");
A = 0xD6; setZN(A);
cycles += 2;
nmi_pc = 0xCEBD;
nmi_poll("b7_LCEAF");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xCEBF;
nmi_poll("b7_LCEAF");
A = RD(0x04F6); setZN(A);
cycles += 4;
nmi_pc = 0xCEC2;
nmi_poll("b7_LCEAF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCEC3;
nmi_poll("b7_LCEAF");
{ uint8_t _m = RD(0x04F6); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xCEC6;
nmi_poll("b7_LCEAF");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xCEC8;
nmi_poll("b7_LCEAF");
X = RD(0x04F7); setZN(X);
cycles += 4;
nmi_pc = 0xCECB;
nmi_poll("b7_LCEAF");
A = RD((uint16_t)(0xD41B + X)); setZN(A);
cycles += 4 + ((((0xD41B + X) & 0xFF00) != 0xD400) ? 1 : 0);
nmi_pc = 0xCECE;
nmi_poll("b7_LCEAF");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCECF;
nmi_poll("b7_LCEAF");
{ uint8_t _m = RD(0x1B); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCED1;
nmi_poll("b7_LCEAF");
WR(0x04F5, A);
cycles += 4;
nmi_pc = 0xCED4;
nmi_poll("b7_LCEAF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCED6;
nmi_poll("b7_LCEAF");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xCED8;
nmi_poll("b7_LCEAF");
A = RD(0x04F0); setZN(A);
cycles += 4;
nmi_pc = 0xCEDB;
nmi_poll("b7_LCEAF");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCEDC;
nmi_poll("b7_LCEAF");
{ uint8_t _m = 0xD0; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCEDE;
nmi_poll("b7_LCEAF");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCEDF;
nmi_poll("b7_LCEAF");
A = RD((uint16_t)(0xCEEB + X)); setZN(A);
cycles += 4 + ((((0xCEEB + X) & 0xFF00) != 0xCE00) ? 1 : 0);
nmi_pc = 0xCEE2;
nmi_poll("b7_LCEAF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCEE7(); return; }
nmi_pc = 0xCEE4;
nmi_poll("b7_LCEAF");
nmi_poll("b7_LCEAF");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0xE6; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xCEE7;
nmi_poll("b7_LCEAF");
nmi_pc = 0xCEE7;
nmi_poll("b7_LCEAF");
b7_LCEE7();
return;
}
static void __attribute__((used)) b7_LCEE7(void) {
nmi_pc = 0xCEE7;
nmi_poll("b7_LCEE7");
nmi_poll("b7_LCEE7");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0xE9; S = (uint8_t)(S - 1);
b7_entry_D29F();
S = (uint8_t)(S + 2);
nmi_pc = 0xCEEA;
nmi_poll("b7_LCEE7");
nmi_pc = 0xCEEA;
nmi_poll("b7_LCEE7");
cycles += 6;
return;
nmi_pc = 0xCEEB;
nmi_poll("b7_LCEE7");
}
static void __attribute__((used)) b7_entry_CF27(void) {
nmi_pc = 0xCF27;
nmi_poll("b7_entry_CF27");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xCF2A;
nmi_poll("b7_entry_CF27");
{ uint8_t _m = 0x58; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF2C;
nmi_poll("b7_entry_CF27");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCF33(); return; }
nmi_pc = 0xCF2E;
nmi_poll("b7_entry_CF27");
A = 0x58; setZN(A);
cycles += 2;
nmi_pc = 0xCF30;
nmi_poll("b7_entry_CF27");
WR(0x04F9, A);
cycles += 4;
nmi_pc = 0xCF33;
nmi_poll("b7_entry_CF27");
b7_LCF33();
return;
}
static void __attribute__((used)) b7_LCF33(void) {
nmi_pc = 0xCF33;
nmi_poll("b7_LCF33");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xCF36;
nmi_poll("b7_LCF33");
{ uint8_t _m = 0xBF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF38;
nmi_poll("b7_LCF33");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCF3F(); return; }
nmi_pc = 0xCF3A;
nmi_poll("b7_LCF33");
A = 0xBF; setZN(A);
cycles += 2;
nmi_pc = 0xCF3C;
nmi_poll("b7_LCF33");
WR(0x04F9, A);
cycles += 4;
nmi_pc = 0xCF3F;
nmi_poll("b7_LCF33");
b7_LCF3F();
return;
}
static void __attribute__((used)) b7_LCF3F(void) {
nmi_pc = 0xCF3F;
nmi_poll("b7_LCF3F");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xCF42;
nmi_poll("b7_LCF3F");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF44;
nmi_poll("b7_LCF3F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCF4B(); return; }
nmi_pc = 0xCF46;
nmi_poll("b7_LCF3F");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xCF48;
nmi_poll("b7_LCF3F");
WR(0x04FB, A);
cycles += 4;
nmi_pc = 0xCF4B;
nmi_poll("b7_LCF3F");
b7_LCF4B();
return;
}
static void __attribute__((used)) b7_LCF4B(void) {
nmi_pc = 0xCF4B;
nmi_poll("b7_LCF4B");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xCF4E;
nmi_poll("b7_LCF4B");
b7_LCF4E();
return;
}
static void __attribute__((used)) b7_LCF4E(void) {
nmi_pc = 0xCF4E;
nmi_poll("b7_LCF4E");
{ uint8_t _m = 0xD7; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF50;
nmi_poll("b7_LCF4E");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCF57(); return; }
nmi_pc = 0xCF52;
nmi_poll("b7_LCF4E");
A = 0xD7; setZN(A);
cycles += 2;
nmi_pc = 0xCF54;
nmi_poll("b7_LCF4E");
WR(0x04FB, A);
cycles += 4;
nmi_pc = 0xCF57;
nmi_poll("b7_LCF4E");
b7_LCF57();
return;
}
static void __attribute__((used)) b7_LCF57(void) {
nmi_pc = 0xCF57;
nmi_poll("b7_LCF57");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCF59;
nmi_poll("b7_LCF57");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xCF5B;
nmi_poll("b7_LCF57");
cycles += 6;
return;
nmi_pc = 0xCF5C;
nmi_poll("b7_LCF57");
}
static void __attribute__((used)) b7_entry_CF5C(void) {
b7_entry_CF5C_top:;
nmi_pc = 0xCF5C;
nmi_poll("b7_entry_CF5C");
A = RD(0x04EB); setZN(A);
cycles += 4;
nmi_pc = 0xCF5F;
nmi_poll("b7_entry_CF5C");
nmi_poll("b7_entry_CF5C");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x61; S = (uint8_t)(S - 1);
b7_entry_C072();
return;
nmi_pc = 0xCF62;
nmi_poll("b7_entry_CF5C");
nmi_pc = 0xCF62;
nmi_poll("b7_entry_CF5C");
nmi_poll("b7_entry_CF5C");
cycles += 3;
goto b7_entry_CF5C_top;
nmi_pc = 0xCF65;
nmi_poll("b7_entry_CF5C");
}
static void __attribute__((used)) b7_entry_CF74(void) {
nmi_pc = 0xCF74;
nmi_poll("b7_entry_CF74");
A = RD(0x015C); setZN(A);
cycles += 4;
nmi_pc = 0xCF77;
nmi_poll("b7_entry_CF74");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF79;
nmi_poll("b7_entry_CF74");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCF7C(); return; }
nmi_pc = 0xCF7B;
nmi_poll("b7_entry_CF74");
cycles += 6;
return;
nmi_pc = 0xCF7C;
nmi_poll("b7_entry_CF74");
}
static void __attribute__((used)) b7_LCF7C(void) {
nmi_pc = 0xCF7C;
nmi_poll("b7_LCF7C");
X = RD(0xCB); setZN(X);
cycles += 3;
nmi_pc = 0xCF7E;
nmi_poll("b7_LCF7C");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCF7F;
nmi_poll("b7_LCF7C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCF82(); return; }
nmi_pc = 0xCF81;
nmi_poll("b7_LCF7C");
cycles += 6;
return;
nmi_pc = 0xCF82;
nmi_poll("b7_LCF7C");
}
static void __attribute__((used)) b7_LCF82(void) {
nmi_pc = 0xCF82;
nmi_poll("b7_LCF82");
{ uint8_t _v = (uint8_t)(RD(0x015C) - 1); WR(0x015C, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCF85;
nmi_poll("b7_LCF82");
A = 0x19; setZN(A);
cycles += 2;
nmi_pc = 0xCF87;
nmi_poll("b7_LCF82");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xCF89;
nmi_poll("b7_LCF82");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xCF8B;
nmi_poll("b7_LCF82");
WR(0xCB, A);
cycles += 3;
nmi_pc = 0xCF8D;
nmi_poll("b7_LCF82");
A = 0x34; setZN(A);
cycles += 2;
nmi_pc = 0xCF8F;
nmi_poll("b7_LCF82");
nmi_poll("b7_LCF82");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x91; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xCF92;
nmi_poll("b7_LCF82");
nmi_pc = 0xCF92;
nmi_poll("b7_LCF82");
cycles += 6;
return;
nmi_pc = 0xCF93;
nmi_poll("b7_LCF82");
}
static void __attribute__((used)) b7_entry_CF93(void) {
nmi_pc = 0xCF93;
nmi_poll("b7_entry_CF93");
A = RD(0x015D); setZN(A);
cycles += 4;
nmi_pc = 0xCF96;
nmi_poll("b7_entry_CF93");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF98;
nmi_poll("b7_entry_CF93");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCF9B(); return; }
nmi_pc = 0xCF9A;
nmi_poll("b7_entry_CF93");
cycles += 6;
return;
nmi_pc = 0xCF9B;
nmi_poll("b7_entry_CF93");
}
static void __attribute__((used)) b7_LCF9B(void) {
nmi_pc = 0xCF9B;
nmi_poll("b7_LCF9B");
A = RD(0xCB); setZN(A);
cycles += 3;
nmi_pc = 0xCF9D;
nmi_poll("b7_LCF9B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFA0(); return; }
nmi_pc = 0xCF9F;
nmi_poll("b7_LCF9B");
cycles += 6;
return;
nmi_pc = 0xCFA0;
nmi_poll("b7_LCF9B");
}
static void __attribute__((used)) b7_LCFA0(void) {
nmi_pc = 0xCFA0;
nmi_poll("b7_LCFA0");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xCFA2;
nmi_poll("b7_LCFA0");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xCFA4;
nmi_poll("b7_LCFA0");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xCFA6;
nmi_poll("b7_LCFA0");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xCFA8;
nmi_poll("b7_LCFA0");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xCFAA;
nmi_poll("b7_LCFA0");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCFAC;
nmi_poll("b7_LCFA0");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xCFAE;
nmi_poll("b7_LCFA0");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCFB0;
nmi_poll("b7_LCFA0");
nmi_poll("b7_LCFA0");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0xB2; S = (uint8_t)(S - 1);
b7_entry_D1C3();
S = (uint8_t)(S + 2);
nmi_pc = 0xCFB3;
nmi_poll("b7_LCFA0");
nmi_pc = 0xCFB3;
nmi_poll("b7_LCFA0");
{ uint8_t _m = 0x6B; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFB5;
nmi_poll("b7_LCFA0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFD4(); return; }
nmi_pc = 0xCFB7;
nmi_poll("b7_LCFA0");
{ uint8_t _m = 0x09; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFB9;
nmi_poll("b7_LCFA0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFD4(); return; }
nmi_pc = 0xCFBB;
nmi_poll("b7_LCFA0");
{ uint8_t _m = 0x56; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFBD;
nmi_poll("b7_LCFA0");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LD023(); return; }
nmi_pc = 0xCFBF;
nmi_poll("b7_LCFA0");
{ uint8_t _m = 0x57; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFC1;
nmi_poll("b7_LCFA0");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LD023(); return; }
nmi_pc = 0xCFC3;
nmi_poll("b7_LCFA0");
{ uint8_t _m = 0xB6; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFC5;
nmi_poll("b7_LCFA0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFCC(); return; }
nmi_pc = 0xCFC7;
nmi_poll("b7_LCFA0");
{ uint8_t _m = 0xB7; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFC9;
nmi_poll("b7_LCFA0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFCC(); return; }
nmi_pc = 0xCFCB;
nmi_poll("b7_LCFA0");
cycles += 6;
return;
nmi_pc = 0xCFCC;
nmi_poll("b7_LCFA0");
}
static void __attribute__((used)) b7_LCFCC(void) {
nmi_pc = 0xCFCC;
nmi_poll("b7_LCFCC");
A = 0x38; setZN(A);
cycles += 2;
nmi_pc = 0xCFCE;
nmi_poll("b7_LCFCC");
nmi_poll("b7_LCFCC");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0xD0; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xCFD1;
nmi_poll("b7_LCFCC");
nmi_pc = 0xCFD1;
nmi_poll("b7_LCFCC");
nmi_poll("b7_LCFCC");
cycles += 3;
b7_LD074(); return;
nmi_pc = 0xCFD4;
nmi_poll("b7_LCFCC");
}
static void __attribute__((used)) b7_LCFD4(void) {
nmi_pc = 0xCFD4;
nmi_poll("b7_LCFD4");
A = 0x38; setZN(A);
cycles += 2;
nmi_pc = 0xCFD6;
nmi_poll("b7_LCFD4");
nmi_poll("b7_LCFD4");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0xD8; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xCFD9;
nmi_poll("b7_LCFD4");
nmi_pc = 0xCFD9;
nmi_poll("b7_LCFD4");
{ uint8_t _v = (uint8_t)(RD(0x015D) - 1); WR(0x015D, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCFDC;
nmi_poll("b7_LCFD4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCFDE;
nmi_poll("b7_LCFD4");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCFDF;
nmi_poll("b7_LCFD4");
b7_LCFDF();
return;
}
static void __attribute__((used)) b7_LCFDF(void) {
b7_LCFDF_top:;
nmi_pc = 0xCFDF;
nmi_poll("b7_LCFDF");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xCFE2;
nmi_poll("b7_LCFDF");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCFE3;
nmi_poll("b7_LCFDF");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFE5;
nmi_poll("b7_LCFDF");
cycles += 2;
nmi_pc = 0xCFDF;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCFDF"); goto b7_LCFDF_top; }
nmi_pc = 0xCFE7;
nmi_poll("b7_LCFDF");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCFE9;
nmi_poll("b7_LCFDF");
b7_LCFE9();
return;
}
static void __attribute__((used)) b7_LCFE9(void) {
nmi_pc = 0xCFE9;
nmi_poll("b7_LCFE9");
A = RD(0x04FA); setZN(A);
cycles += 4;
nmi_pc = 0xCFEC;
nmi_poll("b7_LCFE9");
{ uint8_t _m = RD((uint16_t)(0xD017 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0xD017 + X) & 0xFF00) != 0xD000) ? 1 : 0);
nmi_pc = 0xCFEF;
nmi_poll("b7_LCFE9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFF9(); return; }
nmi_pc = 0xCFF1;
nmi_poll("b7_LCFE9");
A = RD(0x04FC); setZN(A);
cycles += 4;
nmi_pc = 0xCFF4;
nmi_poll("b7_LCFE9");
{ uint8_t _m = RD((uint16_t)(0xD01D + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0xD01D + X) & 0xFF00) != 0xD000) ? 1 : 0);
nmi_pc = 0xCFF7;
nmi_poll("b7_LCFE9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFFE(); return; }
nmi_pc = 0xCFF9;
nmi_poll("b7_LCFE9");
b7_LCFF9();
return;
}
static void __attribute__((used)) b7_LCFF9(void) {
nmi_pc = 0xCFF9;
nmi_poll("b7_LCFF9");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCFFA;
nmi_poll("b7_LCFF9");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFFC;
nmi_poll("b7_LCFF9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFE9(); return; }
nmi_pc = 0xCFFE;
nmi_poll("b7_LCFF9");
b7_LCFFE();
return;
}
static void __attribute__((used)) b7_LCFFE(void) {
nmi_pc = 0xCFFE;
nmi_poll("b7_LCFFE");
WR(0x0508, X);
cycles += 4;
nmi_pc = 0xD001;
nmi_poll("b7_LCFFE");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xD003;
nmi_poll("b7_LCFFE");
WR(0xC7, A);
cycles += 3;
nmi_pc = 0xD005;
nmi_poll("b7_LCFFE");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xD007;
nmi_poll("b7_LCFFE");
nmi_poll("b7_LCFFE");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x09; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD00A;
nmi_poll("b7_LCFFE");
nmi_pc = 0xD00A;
nmi_poll("b7_LCFFE");
nmi_poll("b7_LCFFE");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b7_L8000();
S = (uint8_t)(S + 2);
nmi_pc = 0xD00D;
nmi_poll("b7_LCFFE");
nmi_pc = 0xD00D;
nmi_poll("b7_LCFFE");
A = RD(0xC7); setZN(A);
cycles += 3;
nmi_pc = 0xD00F;
nmi_poll("b7_LCFFE");
nmi_poll("b7_LCFFE");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x11; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD012;
nmi_poll("b7_LCFFE");
nmi_pc = 0xD012;
nmi_poll("b7_LCFFE");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD013;
nmi_poll("b7_LCFFE");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD014;
nmi_poll("b7_LCFFE");
nmi_poll("b7_LCFFE");
cycles += 3;
b7_entry_CAF8(); return;
nmi_pc = 0xD017;
nmi_poll("b7_LCFFE");
}
static void __attribute__((used)) b7_LD023(void) {
nmi_pc = 0xD023;
nmi_poll("b7_LD023");
A = 0x38; setZN(A);
cycles += 2;
nmi_pc = 0xD025;
nmi_poll("b7_LD023");
nmi_poll("b7_LD023");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x27; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD028;
nmi_poll("b7_LD023");
nmi_pc = 0xD028;
nmi_poll("b7_LD023");
{ uint8_t _v = (uint8_t)(RD(0x015D) - 1); WR(0x015D, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD02B;
nmi_poll("b7_LD023");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD02D;
nmi_poll("b7_LD023");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD02E;
nmi_poll("b7_LD023");
b7_LD02E();
return;
}
static void __attribute__((used)) b7_LD02E(void) {
b7_LD02E_top:;
nmi_pc = 0xD02E;
nmi_poll("b7_LD02E");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xD031;
nmi_poll("b7_LD02E");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD032;
nmi_poll("b7_LD02E");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD034;
nmi_poll("b7_LD02E");
cycles += 2;
nmi_pc = 0xD02E;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD02E"); goto b7_LD02E_top; }
nmi_pc = 0xD036;
nmi_poll("b7_LD02E");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD038;
nmi_poll("b7_LD02E");
b7_LD038();
return;
}
static void __attribute__((used)) b7_LD038(void) {
nmi_pc = 0xD038;
nmi_poll("b7_LD038");
A = RD(0x04FA); setZN(A);
cycles += 4;
nmi_pc = 0xD03B;
nmi_poll("b7_LD038");
{ uint8_t _m = RD((uint16_t)(0xD066 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0xD066 + X) & 0xFF00) != 0xD000) ? 1 : 0);
nmi_pc = 0xD03E;
nmi_poll("b7_LD038");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD048(); return; }
nmi_pc = 0xD040;
nmi_poll("b7_LD038");
A = RD(0x04FC); setZN(A);
cycles += 4;
nmi_pc = 0xD043;
nmi_poll("b7_LD038");
{ uint8_t _m = RD((uint16_t)(0xD06D + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0xD06D + X) & 0xFF00) != 0xD000) ? 1 : 0);
nmi_pc = 0xD046;
nmi_poll("b7_LD038");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD04D(); return; }
nmi_pc = 0xD048;
nmi_poll("b7_LD038");
b7_LD048();
return;
}
static void __attribute__((used)) b7_LD048(void) {
nmi_pc = 0xD048;
nmi_poll("b7_LD048");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD049;
nmi_poll("b7_LD048");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD04B;
nmi_poll("b7_LD048");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD038(); return; }
nmi_pc = 0xD04D;
nmi_poll("b7_LD048");
b7_LD04D();
return;
}
static void __attribute__((used)) b7_LD04D(void) {
nmi_pc = 0xD04D;
nmi_poll("b7_LD04D");
WR(0x05A0, X);
cycles += 4;
nmi_pc = 0xD050;
nmi_poll("b7_LD04D");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xD052;
nmi_poll("b7_LD04D");
WR(0xC7, A);
cycles += 3;
nmi_pc = 0xD054;
nmi_poll("b7_LD04D");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xD056;
nmi_poll("b7_LD04D");
nmi_poll("b7_LD04D");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x58; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD059;
nmi_poll("b7_LD04D");
nmi_pc = 0xD059;
nmi_poll("b7_LD04D");
nmi_poll("b7_LD04D");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x5B; S = (uint8_t)(S - 1);
b7_L8003();
S = (uint8_t)(S + 2);
nmi_pc = 0xD05C;
nmi_poll("b7_LD04D");
nmi_pc = 0xD05C;
nmi_poll("b7_LD04D");
A = RD(0xC7); setZN(A);
cycles += 3;
nmi_pc = 0xD05E;
nmi_poll("b7_LD04D");
nmi_poll("b7_LD04D");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x60; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD061;
nmi_poll("b7_LD04D");
nmi_pc = 0xD061;
nmi_poll("b7_LD04D");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD062;
nmi_poll("b7_LD04D");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD063;
nmi_poll("b7_LD04D");
nmi_poll("b7_LD04D");
cycles += 3;
b7_entry_CAF8(); return;
nmi_pc = 0xD066;
nmi_poll("b7_LD04D");
}
static void __attribute__((used)) b7_LD074(void) {
nmi_pc = 0xD074;
nmi_poll("b7_LD074");
{ uint8_t _v = (uint8_t)(RD(0x015D) - 1); WR(0x015D, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD077;
nmi_poll("b7_LD074");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD079;
nmi_poll("b7_LD074");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD07A;
nmi_poll("b7_LD074");
b7_LD07A();
return;
}
static void __attribute__((used)) b7_LD07A(void) {
b7_LD07A_top:;
nmi_pc = 0xD07A;
nmi_poll("b7_LD07A");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xD07D;
nmi_poll("b7_LD07A");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD07E;
nmi_poll("b7_LD07A");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD080;
nmi_poll("b7_LD07A");
cycles += 2;
nmi_pc = 0xD07A;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD07A"); goto b7_LD07A_top; }
nmi_pc = 0xD082;
nmi_poll("b7_LD07A");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xD084;
nmi_poll("b7_LD07A");
WR(0xC7, A);
cycles += 3;
nmi_pc = 0xD086;
nmi_poll("b7_LD07A");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xD088;
nmi_poll("b7_LD07A");
b7_entry_D088();
return;
}
static void __attribute__((used)) b7_entry_D088(void) {
nmi_pc = 0xD088;
nmi_poll("b7_entry_D088");
nmi_poll("b7_entry_D088");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x8A; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD08B;
nmi_poll("b7_entry_D088");
nmi_pc = 0xD08B;
nmi_poll("b7_entry_D088");
nmi_poll("b7_entry_D088");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x8D; S = (uint8_t)(S - 1);
b7_L800C();
S = (uint8_t)(S + 2);
nmi_pc = 0xD08E;
nmi_poll("b7_entry_D088");
nmi_pc = 0xD08E;
nmi_poll("b7_entry_D088");
A = RD(0xC7); setZN(A);
cycles += 3;
nmi_pc = 0xD090;
nmi_poll("b7_entry_D088");
nmi_poll("b7_entry_D088");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x92; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD093;
nmi_poll("b7_entry_D088");
nmi_pc = 0xD093;
nmi_poll("b7_entry_D088");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD094;
nmi_poll("b7_entry_D088");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD095;
nmi_poll("b7_entry_D088");
nmi_poll("b7_entry_D088");
cycles += 3;
b7_entry_CAF8(); return;
nmi_pc = 0xD098;
nmi_poll("b7_entry_D088");
}
static void __attribute__((used)) b7_entry_D098(void) {
nmi_pc = 0xD098;
nmi_poll("b7_entry_D098");
A = RD(0x015E); setZN(A);
cycles += 4;
nmi_pc = 0xD09B;
nmi_poll("b7_entry_D098");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD09D;
nmi_poll("b7_entry_D098");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD0A0(); return; }
nmi_pc = 0xD09F;
nmi_poll("b7_entry_D098");
cycles += 6;
return;
nmi_pc = 0xD0A0;
nmi_poll("b7_entry_D098");
}
static void __attribute__((used)) b7_LD0A0(void) {
nmi_pc = 0xD0A0;
nmi_poll("b7_LD0A0");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xD0A2;
nmi_poll("b7_LD0A0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD0A5(); return; }
nmi_pc = 0xD0A4;
nmi_poll("b7_LD0A0");
cycles += 6;
return;
nmi_pc = 0xD0A5;
nmi_poll("b7_LD0A0");
}
static void __attribute__((used)) b7_LD0A5(void) {
nmi_pc = 0xD0A5;
nmi_poll("b7_LD0A5");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xD0A7;
nmi_poll("b7_LD0A5");
WR(0xC7, A);
cycles += 3;
nmi_pc = 0xD0A9;
nmi_poll("b7_LD0A5");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xD0AB;
nmi_poll("b7_LD0A5");
nmi_poll("b7_LD0A5");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0xAD; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD0AE;
nmi_poll("b7_LD0A5");
nmi_pc = 0xD0AE;
nmi_poll("b7_LD0A5");
nmi_poll("b7_LD0A5");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0xB0; S = (uint8_t)(S - 1);
b7_L8006();
S = (uint8_t)(S + 2);
nmi_pc = 0xD0B1;
nmi_poll("b7_LD0A5");
nmi_pc = 0xD0B1;
nmi_poll("b7_LD0A5");
A = RD(0xC7); setZN(A);
cycles += 3;
nmi_pc = 0xD0B3;
nmi_poll("b7_LD0A5");
nmi_poll("b7_LD0A5");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0xB5; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD0B6;
nmi_poll("b7_LD0A5");
nmi_pc = 0xD0B6;
nmi_poll("b7_LD0A5");
{ uint8_t _v = (uint8_t)(RD(0x015E) - 1); WR(0x015E, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD0B9;
nmi_poll("b7_LD0A5");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD0BB;
nmi_poll("b7_LD0A5");
b7_LD0BB();
return;
}
static void __attribute__((used)) b7_LD0BB(void) {
b7_LD0BB_top:;
nmi_pc = 0xD0BB;
nmi_poll("b7_LD0BB");
A = 0xD0; setZN(A);
cycles += 2;
nmi_pc = 0xD0BD;
nmi_poll("b7_LD0BB");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xD0C0;
nmi_poll("b7_LD0BB");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD0C1;
nmi_poll("b7_LD0BB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD0C2;
nmi_poll("b7_LD0BB");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD0C4;
nmi_poll("b7_LD0BB");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD0C5;
nmi_poll("b7_LD0BB");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD0C7;
nmi_poll("b7_LD0BB");
cycles += 2;
nmi_pc = 0xD0BB;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD0BB"); goto b7_LD0BB_top; }
nmi_pc = 0xD0C9;
nmi_poll("b7_LD0BB");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD0CA;
nmi_poll("b7_LD0BB");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD0CB;
nmi_poll("b7_LD0BB");
nmi_poll("b7_LD0BB");
cycles += 3;
b7_entry_CAF8(); return;
nmi_pc = 0xD0CE;
nmi_poll("b7_LD0BB");
}
static void __attribute__((used)) b7_entry_D0CE(void) {
nmi_pc = 0xD0CE;
nmi_poll("b7_entry_D0CE");
A = RD(0x015F); setZN(A);
cycles += 4;
nmi_pc = 0xD0D1;
nmi_poll("b7_entry_D0CE");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD0D3;
nmi_poll("b7_entry_D0CE");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD0D6(); return; }
nmi_pc = 0xD0D5;
nmi_poll("b7_entry_D0CE");
cycles += 6;
return;
nmi_pc = 0xD0D6;
nmi_poll("b7_entry_D0CE");
}
static void __attribute__((used)) b7_LD0D6(void) {
nmi_pc = 0xD0D6;
nmi_poll("b7_LD0D6");
{ uint8_t _v = (uint8_t)(RD(0x015F) - 1); WR(0x015F, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD0D9;
nmi_poll("b7_LD0D6");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD0DB;
nmi_poll("b7_LD0D6");
WR(0xCD, A);
cycles += 3;
nmi_pc = 0xD0DD;
nmi_poll("b7_LD0D6");
A = 0x34; setZN(A);
cycles += 2;
nmi_pc = 0xD0DF;
nmi_poll("b7_LD0D6");
nmi_poll("b7_LD0D6");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0xE1; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD0E2;
nmi_poll("b7_LD0D6");
nmi_pc = 0xD0E2;
nmi_poll("b7_LD0D6");
cycles += 6;
return;
nmi_pc = 0xD0E3;
nmi_poll("b7_LD0D6");
}
static void __attribute__((used)) b7_entry_D0E3(void) {
nmi_pc = 0xD0E3;
nmi_poll("b7_entry_D0E3");
A = RD(0x0160); setZN(A);
cycles += 4;
nmi_pc = 0xD0E6;
nmi_poll("b7_entry_D0E3");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD0E8;
nmi_poll("b7_entry_D0E3");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD0EB(); return; }
nmi_pc = 0xD0EA;
nmi_poll("b7_entry_D0E3");
cycles += 6;
return;
nmi_pc = 0xD0EB;
nmi_poll("b7_entry_D0E3");
}
static void __attribute__((used)) b7_LD0EB(void) {
nmi_pc = 0xD0EB;
nmi_poll("b7_LD0EB");
{ uint8_t _v = (uint8_t)(RD(0x0160) - 1); WR(0x0160, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD0EE;
nmi_poll("b7_LD0EB");
A = RD(0x04EA); setZN(A);
cycles += 4;
nmi_pc = 0xD0F1;
nmi_poll("b7_LD0EB");
WR(0x04E9, A);
cycles += 4;
nmi_pc = 0xD0F4;
nmi_poll("b7_LD0EB");
A = 0x34; setZN(A);
cycles += 2;
nmi_pc = 0xD0F6;
nmi_poll("b7_LD0EB");
nmi_poll("b7_LD0EB");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0xF8; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD0F9;
nmi_poll("b7_LD0EB");
nmi_pc = 0xD0F9;
nmi_poll("b7_LD0EB");
cycles += 6;
return;
nmi_pc = 0xD0FA;
nmi_poll("b7_LD0EB");
}
static void __attribute__((used)) b7_entry_D0FA(void) {
nmi_pc = 0xD0FA;
nmi_poll("b7_entry_D0FA");
A = RD(0x0161); setZN(A);
cycles += 4;
nmi_pc = 0xD0FD;
nmi_poll("b7_entry_D0FA");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD0FF;
nmi_poll("b7_entry_D0FA");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD102(); return; }
nmi_pc = 0xD101;
nmi_poll("b7_entry_D0FA");
cycles += 6;
return;
nmi_pc = 0xD102;
nmi_poll("b7_entry_D0FA");
}
static void __attribute__((used)) b7_LD102(void) {
nmi_pc = 0xD102;
nmi_poll("b7_LD102");
A = RD(0xCC); setZN(A);
cycles += 3;
nmi_pc = 0xD104;
nmi_poll("b7_LD102");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD107(); return; }
nmi_pc = 0xD106;
nmi_poll("b7_LD102");
cycles += 6;
return;
nmi_pc = 0xD107;
nmi_poll("b7_LD102");
}
static void __attribute__((used)) b7_LD107(void) {
nmi_pc = 0xD107;
nmi_poll("b7_LD107");
{ uint8_t _v = (uint8_t)(RD(0x0161) - 1); WR(0x0161, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD10A;
nmi_poll("b7_LD107");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xD10C;
nmi_poll("b7_LD107");
WR(0xCC, A);
cycles += 3;
nmi_pc = 0xD10E;
nmi_poll("b7_LD107");
A = 0x34; setZN(A);
cycles += 2;
nmi_pc = 0xD110;
nmi_poll("b7_LD107");
nmi_poll("b7_LD107");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD113;
nmi_poll("b7_LD107");
nmi_pc = 0xD113;
nmi_poll("b7_LD107");
cycles += 6;
return;
nmi_pc = 0xD114;
nmi_poll("b7_LD107");
}
static void __attribute__((used)) b7_entry_D114(void) {
nmi_pc = 0xD114;
nmi_poll("b7_entry_D114");
A = RD(0x0162); setZN(A);
cycles += 4;
nmi_pc = 0xD117;
nmi_poll("b7_entry_D114");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD119;
nmi_poll("b7_entry_D114");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD11C(); return; }
nmi_pc = 0xD11B;
nmi_poll("b7_entry_D114");
cycles += 6;
return;
nmi_pc = 0xD11C;
nmi_poll("b7_entry_D114");
}
static void __attribute__((used)) b7_LD11C(void) {
nmi_pc = 0xD11C;
nmi_poll("b7_LD11C");
A = RD(0xCB); setZN(A);
cycles += 3;
nmi_pc = 0xD11E;
nmi_poll("b7_LD11C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD121(); return; }
nmi_pc = 0xD120;
nmi_poll("b7_LD11C");
cycles += 6;
return;
nmi_pc = 0xD121;
nmi_poll("b7_LD11C");
}
static void __attribute__((used)) b7_LD121(void) {
nmi_pc = 0xD121;
nmi_poll("b7_LD121");
A = 0x17; setZN(A);
cycles += 2;
nmi_pc = 0xD123;
nmi_poll("b7_LD121");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xD125;
nmi_poll("b7_LD121");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xD127;
nmi_poll("b7_LD121");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xD129;
nmi_poll("b7_LD121");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xD12B;
nmi_poll("b7_LD121");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xD12D;
nmi_poll("b7_LD121");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xD12F;
nmi_poll("b7_LD121");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xD131;
nmi_poll("b7_LD121");
nmi_poll("b7_LD121");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x33; S = (uint8_t)(S - 1);
b7_entry_D1C3();
S = (uint8_t)(S + 2);
nmi_pc = 0xD134;
nmi_poll("b7_LD121");
nmi_pc = 0xD134;
nmi_poll("b7_LD121");
{ uint8_t _m = 0x72; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD136;
nmi_poll("b7_LD121");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD139(); return; }
nmi_pc = 0xD138;
nmi_poll("b7_LD121");
cycles += 6;
return;
nmi_pc = 0xD139;
nmi_poll("b7_LD121");
}
static void __attribute__((used)) b7_LD139(void) {
nmi_pc = 0xD139;
nmi_poll("b7_LD139");
A = RD(0x0162); setZN(A);
cycles += 4;
nmi_pc = 0xD13C;
nmi_poll("b7_LD139");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD13D;
nmi_poll("b7_LD139");
{ uint8_t _m = 0x05; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD13F;
nmi_poll("b7_LD139");
WR(0x0162, A);
cycles += 4;
nmi_pc = 0xD142;
nmi_poll("b7_LD139");
A = RD(0x04EA); setZN(A);
cycles += 4;
nmi_pc = 0xD145;
nmi_poll("b7_LD139");
WR(0x04E9, A);
cycles += 4;
nmi_pc = 0xD148;
nmi_poll("b7_LD139");
A = 0x34; setZN(A);
cycles += 2;
nmi_pc = 0xD14A;
nmi_poll("b7_LD139");
nmi_poll("b7_LD139");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x4C; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD14D;
nmi_poll("b7_LD139");
nmi_pc = 0xD14D;
nmi_poll("b7_LD139");
cycles += 6;
return;
nmi_pc = 0xD14E;
nmi_poll("b7_LD139");
}
static void __attribute__((used)) b7_entry_D14E(void) {
nmi_pc = 0xD14E;
nmi_poll("b7_entry_D14E");
A = RD(0x0163); setZN(A);
cycles += 4;
nmi_pc = 0xD151;
nmi_poll("b7_entry_D14E");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD153;
nmi_poll("b7_entry_D14E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD156(); return; }
nmi_pc = 0xD155;
nmi_poll("b7_entry_D14E");
cycles += 6;
return;
nmi_pc = 0xD156;
nmi_poll("b7_entry_D14E");
}
static void __attribute__((used)) b7_LD156(void) {
nmi_pc = 0xD156;
nmi_poll("b7_LD156");
A = RD(0x04C8); setZN(A);
cycles += 4;
nmi_pc = 0xD159;
nmi_poll("b7_LD156");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD15C(); return; }
nmi_pc = 0xD15B;
nmi_poll("b7_LD156");
cycles += 6;
return;
nmi_pc = 0xD15C;
nmi_poll("b7_LD156");
}
static void __attribute__((used)) b7_LD15C(void) {
nmi_pc = 0xD15C;
nmi_poll("b7_LD15C");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xD15E;
nmi_poll("b7_LD15C");
WR(0x04C8, A);
cycles += 4;
nmi_pc = 0xD161;
nmi_poll("b7_LD15C");
cycles += 6;
return;
nmi_pc = 0xD162;
nmi_poll("b7_LD15C");
}
static void __attribute__((used)) b7_entry_D162(void) {
nmi_pc = 0xD162;
nmi_poll("b7_entry_D162");
A = RD(0x0164); setZN(A);
cycles += 4;
nmi_pc = 0xD165;
nmi_poll("b7_entry_D162");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD167;
nmi_poll("b7_entry_D162");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD16A(); return; }
nmi_pc = 0xD169;
nmi_poll("b7_entry_D162");
cycles += 6;
return;
nmi_pc = 0xD16A;
nmi_poll("b7_entry_D162");
}
static void __attribute__((used)) b7_LD16A(void) {
nmi_pc = 0xD16A;
nmi_poll("b7_LD16A");
A = RD(0x0165); setZN(A);
cycles += 4;
nmi_pc = 0xD16D;
nmi_poll("b7_LD16A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD170(); return; }
nmi_pc = 0xD16F;
nmi_poll("b7_LD16A");
cycles += 6;
return;
nmi_pc = 0xD170;
nmi_poll("b7_LD16A");
}
static void __attribute__((used)) b7_LD170(void) {
nmi_pc = 0xD170;
nmi_poll("b7_LD170");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD172;
nmi_poll("b7_LD170");
b7_LD172();
return;
}
static void __attribute__((used)) b7_LD172(void) {
nmi_pc = 0xD172;
nmi_poll("b7_LD172");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xD175;
nmi_poll("b7_LD172");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD1B5(); return; }
nmi_pc = 0xD177;
nmi_poll("b7_LD172");
{ uint8_t _v = (uint8_t)(RD(0x0164) - 1); WR(0x0164, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD17A;
nmi_poll("b7_LD172");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xD17C;
nmi_poll("b7_LD172");
WR((uint16_t)(0x0400 + X), A);
cycles += 5;
nmi_pc = 0xD17F;
nmi_poll("b7_LD172");
A = 0x09; setZN(A);
cycles += 2;
nmi_pc = 0xD181;
nmi_poll("b7_LD172");
WR((uint16_t)(0x0406 + X), A);
cycles += 5;
nmi_pc = 0xD184;
nmi_poll("b7_LD172");
A = RD(0x04F6); setZN(A);
cycles += 4;
nmi_pc = 0xD187;
nmi_poll("b7_LD172");
WR((uint16_t)(0x0407 + X), A);
cycles += 5;
nmi_pc = 0xD18A;
nmi_poll("b7_LD172");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD18B;
nmi_poll("b7_LD172");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xD18E;
nmi_poll("b7_LD172");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD18F;
nmi_poll("b7_LD172");
{ uint8_t _m = 0x06; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD191;
nmi_poll("b7_LD172");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0xD194;
nmi_poll("b7_LD172");
A = RD(0x04FA); setZN(A);
cycles += 4;
nmi_pc = 0xD197;
nmi_poll("b7_LD172");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD199;
nmi_poll("b7_LD172");
WR((uint16_t)(0x040A + X), A);
cycles += 5;
nmi_pc = 0xD19C;
nmi_poll("b7_LD172");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xD19F;
nmi_poll("b7_LD172");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD1A0;
nmi_poll("b7_LD172");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD1A2;
nmi_poll("b7_LD172");
WR((uint16_t)(0x040B + X), A);
cycles += 5;
nmi_pc = 0xD1A5;
nmi_poll("b7_LD172");
A = RD(0x04FC); setZN(A);
cycles += 4;
nmi_pc = 0xD1A8;
nmi_poll("b7_LD172");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD1AA;
nmi_poll("b7_LD172");
WR((uint16_t)(0x040C + X), A);
cycles += 5;
nmi_pc = 0xD1AD;
nmi_poll("b7_LD172");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xD1AF;
nmi_poll("b7_LD172");
WR(0x0165, A);
cycles += 4;
nmi_pc = 0xD1B2;
nmi_poll("b7_LD172");
nmi_poll("b7_LD172");
cycles += 3;
b7_LD1BE(); return;
nmi_pc = 0xD1B5;
nmi_poll("b7_LD172");
}
static void __attribute__((used)) b7_LD1B5(void) {
nmi_pc = 0xD1B5;
nmi_poll("b7_LD1B5");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD1B6;
nmi_poll("b7_LD1B5");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD1B7;
nmi_poll("b7_LD1B5");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD1B9;
nmi_poll("b7_LD1B5");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD1BA;
nmi_poll("b7_LD1B5");
{ uint8_t _m = 0x60; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD1BC;
nmi_poll("b7_LD1B5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD172(); return; }
nmi_pc = 0xD1BE;
nmi_poll("b7_LD1B5");
b7_LD1BE();
return;
}
static void __attribute__((used)) b7_LD1BE(void) {
nmi_pc = 0xD1BE;
nmi_poll("b7_LD1BE");
cycles += 6;
return;
nmi_pc = 0xD1BF;
nmi_poll("b7_LD1BE");
}
static void __attribute__((used)) b7_entry_D1C3(void) {
nmi_pc = 0xD1C3;
nmi_poll("b7_entry_D1C3");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xD1C5;
nmi_poll("b7_entry_D1C3");
WR(0xC7, A);
cycles += 3;
nmi_pc = 0xD1C7;
nmi_poll("b7_entry_D1C3");
X = RD(0xCB); setZN(X);
cycles += 3;
nmi_pc = 0xD1C9;
nmi_poll("b7_entry_D1C3");
A = RD((uint16_t)(0xD1BF + X)); setZN(A);
cycles += 4 + ((((0xD1BF + X) & 0xFF00) != 0xD100) ? 1 : 0);
nmi_pc = 0xD1CC;
nmi_poll("b7_entry_D1C3");
nmi_poll("b7_entry_D1C3");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0xCE; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD1CF;
nmi_poll("b7_entry_D1C3");
nmi_pc = 0xD1CF;
nmi_poll("b7_entry_D1C3");
Y = 0x0B; setZN(Y);
cycles += 2;
nmi_pc = 0xD1D1;
nmi_poll("b7_entry_D1C3");
{ _cycpp = (uint16_t)(RD(0x10) | ((uint16_t)RD((uint16_t)(((0x10) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD1D3;
nmi_poll("b7_entry_D1C3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD1D4;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = RD(0xD1); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD1D6;
nmi_poll("b7_entry_D1C3");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xD1D8;
nmi_poll("b7_entry_D1C3");
Y = 0x0C; setZN(Y);
cycles += 2;
nmi_pc = 0xD1DA;
nmi_poll("b7_entry_D1C3");
{ _cycpp = (uint16_t)(RD(0x10) | ((uint16_t)RD((uint16_t)(((0x10) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD1DC;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD1DE;
nmi_poll("b7_entry_D1C3");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1DF;
nmi_poll("b7_entry_D1C3");
{ uint8_t _v = RD(0x19); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x19, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD1E1;
nmi_poll("b7_entry_D1C3");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1E2;
nmi_poll("b7_entry_D1C3");
{ uint8_t _v = RD(0x19); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x19, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD1E4;
nmi_poll("b7_entry_D1C3");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1E5;
nmi_poll("b7_entry_D1C3");
{ uint8_t _v = RD(0x19); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x19, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD1E7;
nmi_poll("b7_entry_D1C3");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1E8;
nmi_poll("b7_entry_D1C3");
{ uint8_t _v = RD(0x19); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x19, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD1EA;
nmi_poll("b7_entry_D1C3");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xD1EC;
nmi_poll("b7_entry_D1C3");
Y = 0x09; setZN(Y);
cycles += 2;
nmi_pc = 0xD1EE;
nmi_poll("b7_entry_D1C3");
{ _cycpp = (uint16_t)(RD(0x10) | ((uint16_t)RD((uint16_t)(((0x10) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD1F0;
nmi_poll("b7_entry_D1C3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD1F1;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = RD(0xD2); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD1F3;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD1F5;
nmi_poll("b7_entry_D1C3");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xD1F7;
nmi_poll("b7_entry_D1C3");
Y = 0x0A; setZN(Y);
cycles += 2;
nmi_pc = 0xD1F9;
nmi_poll("b7_entry_D1C3");
{ _cycpp = (uint16_t)(RD(0x10) | ((uint16_t)RD((uint16_t)(((0x10) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD1FB;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD1FD;
nmi_poll("b7_entry_D1C3");
{ uint8_t _v = RD(0x12); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x12, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD1FF;
nmi_poll("b7_entry_D1C3");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD200;
nmi_poll("b7_entry_D1C3");
{ uint8_t _v = RD(0x12); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x12, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD202;
nmi_poll("b7_entry_D1C3");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD203;
nmi_poll("b7_entry_D1C3");
{ uint8_t _v = RD(0x12); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x12, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD205;
nmi_poll("b7_entry_D1C3");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD206;
nmi_poll("b7_entry_D1C3");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD207;
nmi_poll("b7_entry_D1C3");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xD209;
nmi_poll("b7_entry_D1C3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD20A;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD20C;
nmi_poll("b7_entry_D1C3");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xD20E;
nmi_poll("b7_entry_D1C3");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD20F;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = 0x80; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD211;
nmi_poll("b7_entry_D1C3");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xD213;
nmi_poll("b7_entry_D1C3");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xD215;
nmi_poll("b7_entry_D1C3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD216;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = RD(0x19); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD218;
nmi_poll("b7_entry_D1C3");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xD21A;
nmi_poll("b7_entry_D1C3");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0xD21C;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = RD(0x18); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD21E;
nmi_poll("b7_entry_D1C3");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xD220;
nmi_poll("b7_entry_D1C3");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD222;
nmi_poll("b7_entry_D1C3");
{ _cycpp = (uint16_t)(RD(0x10) | ((uint16_t)RD((uint16_t)(((0x10) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD224;
nmi_poll("b7_entry_D1C3");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD225;
nmi_poll("b7_entry_D1C3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD226;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD228;
nmi_poll("b7_entry_D1C3");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xD22A;
nmi_poll("b7_entry_D1C3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD22C;
nmi_poll("b7_entry_D1C3");
{ uint8_t _m = 0xBC; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD22E;
nmi_poll("b7_entry_D1C3");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xD230;
nmi_poll("b7_entry_D1C3");
{ _cycpp = (uint16_t)(RD(0x12) | ((uint16_t)RD((uint16_t)(((0x12) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD232;
nmi_poll("b7_entry_D1C3");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD233;
nmi_poll("b7_entry_D1C3");
A = RD(0xC7); setZN(A);
cycles += 3;
nmi_pc = 0xD235;
nmi_poll("b7_entry_D1C3");
nmi_poll("b7_entry_D1C3");
cycles += 6;
stk[S] = 0xD2; S = (uint8_t)(S - 1);
stk[S] = 0x37; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD238;
nmi_poll("b7_entry_D1C3");
nmi_pc = 0xD238;
nmi_poll("b7_entry_D1C3");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD239;
nmi_poll("b7_entry_D1C3");
cycles += 6;
return;
nmi_pc = 0xD23A;
nmi_poll("b7_entry_D1C3");
}
static void __attribute__((used)) b7_entry_D23A(void) {
nmi_pc = 0xD23A;
nmi_poll("b7_entry_D23A");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xD23D;
nmi_poll("b7_entry_D23A");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD23E;
nmi_poll("b7_entry_D23A");
{ uint8_t _m = 0x78; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD240;
nmi_poll("b7_entry_D23A");
WR(0xDA, A);
cycles += 3;
nmi_pc = 0xD242;
nmi_poll("b7_entry_D23A");
A = RD(0x04FC); setZN(A);
cycles += 4;
nmi_pc = 0xD245;
nmi_poll("b7_entry_D23A");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD247;
nmi_poll("b7_entry_D23A");
WR(0xDB, A);
cycles += 3;
nmi_pc = 0xD249;
nmi_poll("b7_entry_D23A");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xD24C;
nmi_poll("b7_entry_D23A");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD24D;
nmi_poll("b7_entry_D23A");
{ uint8_t _m = 0x70; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD24F;
nmi_poll("b7_entry_D23A");
WR(0xDC, A);
cycles += 3;
nmi_pc = 0xD251;
nmi_poll("b7_entry_D23A");
A = RD(0x04FA); setZN(A);
cycles += 4;
nmi_pc = 0xD254;
nmi_poll("b7_entry_D23A");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD256;
nmi_poll("b7_entry_D23A");
WR(0xDD, A);
cycles += 3;
nmi_pc = 0xD258;
nmi_poll("b7_entry_D23A");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xD25A;
nmi_poll("b7_entry_D23A");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD25C;
nmi_poll("b7_entry_D23A");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD26D(); return; }
nmi_pc = 0xD25E;
nmi_poll("b7_entry_D23A");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD260;
nmi_poll("b7_entry_D23A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD266(); return; }
nmi_pc = 0xD262;
nmi_poll("b7_entry_D23A");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xD264;
nmi_poll("b7_entry_D23A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD26D(); return; }
nmi_pc = 0xD266;
nmi_poll("b7_entry_D23A");
b7_LD266();
return;
}
static void __attribute__((used)) b7_LD266(void) {
nmi_pc = 0xD266;
nmi_poll("b7_LD266");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD268;
nmi_poll("b7_LD266");
WR(0xDB, X);
cycles += 3;
nmi_pc = 0xD26A;
nmi_poll("b7_LD266");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD26B;
nmi_poll("b7_LD266");
WR(0xDA, X);
cycles += 3;
nmi_pc = 0xD26D;
nmi_poll("b7_LD266");
b7_LD26D();
return;
}
static void __attribute__((used)) b7_LD26D(void) {
nmi_pc = 0xD26D;
nmi_poll("b7_LD26D");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0xD26F;
nmi_poll("b7_LD26D");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD271;
nmi_poll("b7_LD26D");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD282(); return; }
nmi_pc = 0xD273;
nmi_poll("b7_LD26D");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD275;
nmi_poll("b7_LD26D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD27B(); return; }
nmi_pc = 0xD277;
nmi_poll("b7_LD26D");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xD279;
nmi_poll("b7_LD26D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD282(); return; }
nmi_pc = 0xD27B;
nmi_poll("b7_LD26D");
b7_LD27B();
return;
}
static void __attribute__((used)) b7_LD27B(void) {
nmi_pc = 0xD27B;
nmi_poll("b7_LD27B");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD27D;
nmi_poll("b7_LD27B");
WR(0xDD, X);
cycles += 3;
nmi_pc = 0xD27F;
nmi_poll("b7_LD27B");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD280;
nmi_poll("b7_LD27B");
WR(0xDC, X);
cycles += 3;
nmi_pc = 0xD282;
nmi_poll("b7_LD27B");
b7_LD282();
return;
}
static void __attribute__((used)) b7_LD282(void) {
nmi_pc = 0xD282;
nmi_poll("b7_LD282");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xD284;
nmi_poll("b7_LD282");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD286;
nmi_poll("b7_LD282");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LD290(); return; }
nmi_pc = 0xD288;
nmi_poll("b7_LD282");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xD28A;
nmi_poll("b7_LD282");
WR(0xDB, A);
cycles += 3;
nmi_pc = 0xD28C;
nmi_poll("b7_LD282");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD28E;
nmi_poll("b7_LD282");
WR(0xDA, A);
cycles += 3;
nmi_pc = 0xD290;
nmi_poll("b7_LD282");
b7_LD290();
return;
}
static void __attribute__((used)) b7_LD290(void) {
nmi_pc = 0xD290;
nmi_poll("b7_LD290");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0xD292;
nmi_poll("b7_LD290");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD294;
nmi_poll("b7_LD290");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LD29E(); return; }
nmi_pc = 0xD296;
nmi_poll("b7_LD290");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xD298;
nmi_poll("b7_LD290");
WR(0xDD, A);
cycles += 3;
nmi_pc = 0xD29A;
nmi_poll("b7_LD290");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD29C;
nmi_poll("b7_LD290");
WR(0xDC, A);
cycles += 3;
nmi_pc = 0xD29E;
nmi_poll("b7_LD290");
b7_LD29E();
return;
}
static void __attribute__((used)) b7_LD29E(void) {
nmi_pc = 0xD29E;
nmi_poll("b7_LD29E");
cycles += 6;
return;
nmi_pc = 0xD29F;
nmi_poll("b7_LD29E");
}
static void __attribute__((used)) b7_entry_D29F(void) {
nmi_pc = 0xD29F;
nmi_poll("b7_entry_D29F");
A = 0xE0; setZN(A);
cycles += 2;
nmi_pc = 0xD2A1;
nmi_poll("b7_entry_D29F");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xD2A3;
nmi_poll("b7_entry_D29F");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xD2A5;
nmi_poll("b7_entry_D29F");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xD2A7;
nmi_poll("b7_entry_D29F");
A = 0xF9; setZN(A);
cycles += 2;
nmi_pc = 0xD2A9;
nmi_poll("b7_entry_D29F");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xD2AB;
nmi_poll("b7_entry_D29F");
A = 0xD2; setZN(A);
cycles += 2;
nmi_pc = 0xD2AD;
nmi_poll("b7_entry_D29F");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xD2AF;
nmi_poll("b7_entry_D29F");
A = RD(0x04EA); setZN(A);
cycles += 4;
nmi_pc = 0xD2B2;
nmi_poll("b7_entry_D29F");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD2B3;
nmi_poll("b7_entry_D29F");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD2B5;
nmi_poll("b7_entry_D29F");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xD2B7;
nmi_poll("b7_entry_D29F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD2B8;
nmi_poll("b7_entry_D29F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD2B9;
nmi_poll("b7_entry_D29F");
{ uint8_t _m = RD(0x1F); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD2BB;
nmi_poll("b7_entry_D29F");
{ uint8_t _m = RD(0x04E9); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xD2BE;
nmi_poll("b7_entry_D29F");
WR(0x04E5, A);
cycles += 4;
nmi_pc = 0xD2C1;
nmi_poll("b7_entry_D29F");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xD2C3;
nmi_poll("b7_entry_D29F");
WR(0x04E1, A);
cycles += 4;
nmi_pc = 0xD2C6;
nmi_poll("b7_entry_D29F");
WR(0x04E3, A);
cycles += 4;
nmi_pc = 0xD2C9;
nmi_poll("b7_entry_D29F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD2CB;
nmi_poll("b7_entry_D29F");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xD2CD;
nmi_poll("b7_entry_D29F");
nmi_poll("b7_entry_D29F");
cycles += 6;
stk[S] = 0xD2; S = (uint8_t)(S - 1);
stk[S] = 0xCF; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xD2D0;
nmi_poll("b7_entry_D29F");
nmi_pc = 0xD2D0;
nmi_poll("b7_entry_D29F");
cycles += 6;
return;
nmi_pc = 0xD2D1;
nmi_poll("b7_entry_D29F");
}
static void __attribute__((used)) b7_LDD69(void) {
nmi_pc = 0xDD69;
nmi_poll("b7_LDD69");
X = RD(0xCB); setZN(X);
cycles += 3;
nmi_pc = 0xDD6B;
nmi_poll("b7_LDD69");
A = RD((uint16_t)(0xDD65 + X)); setZN(A);
cycles += 4 + ((((0xDD65 + X) & 0xFF00) != 0xDD00) ? 1 : 0);
nmi_pc = 0xDD6E;
nmi_poll("b7_LDD69");
nmi_poll("b7_LDD69");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0x70; S = (uint8_t)(S - 1);
b7_LC9D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xDD71;
nmi_poll("b7_LDD69");
nmi_pc = 0xDD71;
nmi_poll("b7_LDD69");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDD72;
nmi_poll("b7_LDD69");
{ uint8_t _v = RD(0xE0); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0xE0, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDD74;
nmi_poll("b7_LDD69");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LDDBF(); return; }
nmi_pc = 0xDD76;
nmi_poll("b7_LDD69");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDD78;
nmi_poll("b7_LDD69");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xDD7A;
nmi_poll("b7_LDD69");
A = RD(0xFD); setZN(A);
cycles += 3;
nmi_pc = 0xDD7C;
nmi_poll("b7_LDD69");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDD7E;
nmi_poll("b7_LDD69");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDD80;
nmi_poll("b7_LDD69");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDDB0(); return; }
nmi_pc = 0xDD82;
nmi_poll("b7_LDD69");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xDD84;
nmi_poll("b7_LDD69");
WR(0xE6, A);
cycles += 3;
nmi_pc = 0xDD86;
nmi_poll("b7_LDD69");
X = RD(0xDB); setZN(X);
cycles += 3;
nmi_pc = 0xDD88;
nmi_poll("b7_LDD69");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDD89;
nmi_poll("b7_LDD69");
WR(0xE7, X);
cycles += 3;
nmi_pc = 0xDD8B;
nmi_poll("b7_LDD69");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xDD8D;
nmi_poll("b7_LDD69");
WR(0xE8, A);
cycles += 3;
nmi_pc = 0xDD8F;
nmi_poll("b7_LDD69");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0xDD91;
nmi_poll("b7_LDD69");
WR(0xE9, A);
cycles += 3;
nmi_pc = 0xDD93;
nmi_poll("b7_LDD69");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xDD95;
nmi_poll("b7_LDD69");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xDD97;
nmi_poll("b7_LDD69");
nmi_poll("b7_LDD69");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0x99; S = (uint8_t)(S - 1);
b7_entry_DEC0();
S = (uint8_t)(S + 2);
nmi_pc = 0xDD9A;
nmi_poll("b7_LDD69");
nmi_pc = 0xDD9A;
nmi_poll("b7_LDD69");
nmi_poll("b7_LDD69");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0x9C; S = (uint8_t)(S - 1);
b7_entry_DF0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xDD9D;
nmi_poll("b7_LDD69");
nmi_pc = 0xDD9D;
nmi_poll("b7_LDD69");
nmi_poll("b7_LDD69");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0x9F; S = (uint8_t)(S - 1);
b7_entry_E04A();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDA0;
nmi_poll("b7_LDD69");
nmi_pc = 0xDDA0;
nmi_poll("b7_LDD69");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xDDA2;
nmi_poll("b7_LDD69");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDDA4;
nmi_poll("b7_LDD69");
WR(0xE2, A);
cycles += 3;
nmi_pc = 0xDDA6;
nmi_poll("b7_LDD69");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xDDA8;
nmi_poll("b7_LDD69");
WR(0xE3, A);
cycles += 3;
nmi_pc = 0xDDAA;
nmi_poll("b7_LDD69");
nmi_poll("b7_LDD69");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xAC; S = (uint8_t)(S - 1);
b7_entry_DEE1();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDAD;
nmi_poll("b7_LDD69");
nmi_pc = 0xDDAD;
nmi_poll("b7_LDD69");
nmi_poll("b7_LDD69");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xAF; S = (uint8_t)(S - 1);
b7_entry_DFAE();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDB0;
nmi_poll("b7_LDD69");
nmi_pc = 0xDDB0;
nmi_poll("b7_LDD69");
b7_LDDB0();
return;
}
static void __attribute__((used)) b7_LDDB0(void) {
nmi_pc = 0xDDB0;
nmi_poll("b7_LDDB0");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xDDB2;
nmi_poll("b7_LDDB0");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDDB4;
nmi_poll("b7_LDDB0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDDBE(); return; }
nmi_pc = 0xDDB6;
nmi_poll("b7_LDDB0");
{ uint8_t _v = (uint8_t)(RD(0xDA) + 1); WR(0xDA, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDDB8;
nmi_poll("b7_LDDB0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDDBC(); return; }
nmi_pc = 0xDDBA;
nmi_poll("b7_LDDB0");
{ uint8_t _v = (uint8_t)(RD(0xDB) + 1); WR(0xDB, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDDBC;
nmi_poll("b7_LDDB0");
b7_LDDBC();
return;
}
static void __attribute__((used)) b7_LDDBC(void) {
nmi_pc = 0xDDBC;
nmi_poll("b7_LDDBC");
{ uint8_t _v = (uint8_t)(RD(0xFD) + 1); WR(0xFD, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDDBE;
nmi_poll("b7_LDDBC");
b7_LDDBE();
return;
}
static void __attribute__((used)) b7_LDDBE(void) {
nmi_pc = 0xDDBE;
nmi_poll("b7_LDDBE");
cycles += 6;
return;
nmi_pc = 0xDDBF;
nmi_poll("b7_LDDBE");
}
static void __attribute__((used)) b7_LDDBF(void) {
nmi_pc = 0xDDBF;
nmi_poll("b7_LDDBF");
{ uint8_t _v = RD(0xE0); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0xE0, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDDC1;
nmi_poll("b7_LDDBF");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LDE11(); return; }
nmi_pc = 0xDDC3;
nmi_poll("b7_LDDBF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDDC5;
nmi_poll("b7_LDDBF");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xDDC7;
nmi_poll("b7_LDDBF");
A = RD(0xFD); setZN(A);
cycles += 3;
nmi_pc = 0xDDC9;
nmi_poll("b7_LDDBF");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDDCB;
nmi_poll("b7_LDDBF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDDFA(); return; }
nmi_pc = 0xDDCD;
nmi_poll("b7_LDDBF");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xDDCF;
nmi_poll("b7_LDDBF");
WR(0xE6, A);
cycles += 3;
nmi_pc = 0xDDD1;
nmi_poll("b7_LDDBF");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xDDD3;
nmi_poll("b7_LDDBF");
WR(0xE7, A);
cycles += 3;
nmi_pc = 0xDDD5;
nmi_poll("b7_LDDBF");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xDDD7;
nmi_poll("b7_LDDBF");
WR(0xE8, A);
cycles += 3;
nmi_pc = 0xDDD9;
nmi_poll("b7_LDDBF");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0xDDDB;
nmi_poll("b7_LDDBF");
WR(0xE9, A);
cycles += 3;
nmi_pc = 0xDDDD;
nmi_poll("b7_LDDBF");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xDDDF;
nmi_poll("b7_LDDBF");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xDDE1;
nmi_poll("b7_LDDBF");
nmi_poll("b7_LDDBF");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xE3; S = (uint8_t)(S - 1);
b7_entry_DEC0();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDE4;
nmi_poll("b7_LDDBF");
nmi_pc = 0xDDE4;
nmi_poll("b7_LDDBF");
nmi_poll("b7_LDDBF");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xE6; S = (uint8_t)(S - 1);
b7_entry_DF0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDE7;
nmi_poll("b7_LDDBF");
nmi_pc = 0xDDE7;
nmi_poll("b7_LDDBF");
nmi_poll("b7_LDDBF");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xE9; S = (uint8_t)(S - 1);
b7_entry_E04A();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDEA;
nmi_poll("b7_LDDBF");
nmi_pc = 0xDDEA;
nmi_poll("b7_LDDBF");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xDDEC;
nmi_poll("b7_LDDBF");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDDEE;
nmi_poll("b7_LDDBF");
WR(0xE2, A);
cycles += 3;
nmi_pc = 0xDDF0;
nmi_poll("b7_LDDBF");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xDDF2;
nmi_poll("b7_LDDBF");
WR(0xE3, A);
cycles += 3;
nmi_pc = 0xDDF4;
nmi_poll("b7_LDDBF");
nmi_poll("b7_LDDBF");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xF6; S = (uint8_t)(S - 1);
b7_entry_DEE1();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDF7;
nmi_poll("b7_LDDBF");
nmi_pc = 0xDDF7;
nmi_poll("b7_LDDBF");
nmi_poll("b7_LDDBF");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xF9; S = (uint8_t)(S - 1);
b7_entry_DFAE();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDFA;
nmi_poll("b7_LDDBF");
nmi_pc = 0xDDFA;
nmi_poll("b7_LDDBF");
b7_LDDFA();
return;
}
static void __attribute__((used)) b7_LDDFA(void) {
nmi_pc = 0xDDFA;
nmi_poll("b7_LDDFA");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xDDFC;
nmi_poll("b7_LDDFA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LDE04(); return; }
nmi_pc = 0xDDFE;
nmi_poll("b7_LDDFA");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xDE00;
nmi_poll("b7_LDDFA");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDE02;
nmi_poll("b7_LDDFA");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LDDBE(); return; }
nmi_pc = 0xDE04;
nmi_poll("b7_LDDFA");
b7_LDE04();
return;
}
static void __attribute__((used)) b7_LDE04(void) {
nmi_pc = 0xDE04;
nmi_poll("b7_LDE04");
{ uint8_t _v = (uint8_t)(RD(0xDA) - 1); WR(0xDA, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE06;
nmi_poll("b7_LDE04");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xDE08;
nmi_poll("b7_LDE04");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDE0A;
nmi_poll("b7_LDE04");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDE0E(); return; }
nmi_pc = 0xDE0C;
nmi_poll("b7_LDE04");
{ uint8_t _v = (uint8_t)(RD(0xDB) - 1); WR(0xDB, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE0E;
nmi_poll("b7_LDE04");
b7_LDE0E();
return;
}
static void __attribute__((used)) b7_LDE0E(void) {
nmi_pc = 0xDE0E;
nmi_poll("b7_LDE0E");
{ uint8_t _v = (uint8_t)(RD(0xFD) - 1); WR(0xFD, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE10;
nmi_poll("b7_LDE0E");
cycles += 6;
return;
nmi_pc = 0xDE11;
nmi_poll("b7_LDE0E");
}
static void __attribute__((used)) b7_LDE11(void) {
nmi_pc = 0xDE11;
nmi_poll("b7_LDE11");
{ uint8_t _v = RD(0xE0); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0xE0, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE13;
nmi_poll("b7_LDE11");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LDE68(); return; }
nmi_pc = 0xDE15;
nmi_poll("b7_LDE11");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDE17;
nmi_poll("b7_LDE11");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xDE19;
nmi_poll("b7_LDE11");
A = RD(0xFC); setZN(A);
cycles += 3;
nmi_pc = 0xDE1B;
nmi_poll("b7_LDE11");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDE1D;
nmi_poll("b7_LDE11");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDE1F;
nmi_poll("b7_LDE11");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDE4F(); return; }
nmi_pc = 0xDE21;
nmi_poll("b7_LDE11");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xDE23;
nmi_poll("b7_LDE11");
WR(0xE6, A);
cycles += 3;
nmi_pc = 0xDE25;
nmi_poll("b7_LDE11");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xDE27;
nmi_poll("b7_LDE11");
WR(0xE7, A);
cycles += 3;
nmi_pc = 0xDE29;
nmi_poll("b7_LDE11");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xDE2B;
nmi_poll("b7_LDE11");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDE2C;
nmi_poll("b7_LDE11");
{ uint8_t _m = 0xF0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDE2E;
nmi_poll("b7_LDE11");
WR(0xE8, A);
cycles += 3;
nmi_pc = 0xDE30;
nmi_poll("b7_LDE11");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0xDE32;
nmi_poll("b7_LDE11");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDE34;
nmi_poll("b7_LDE11");
WR(0xE9, A);
cycles += 3;
nmi_pc = 0xDE36;
nmi_poll("b7_LDE11");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xDE38;
nmi_poll("b7_LDE11");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xDE3A;
nmi_poll("b7_LDE11");
nmi_poll("b7_LDE11");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x3C; S = (uint8_t)(S - 1);
b7_entry_DEC0();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE3D;
nmi_poll("b7_LDE11");
nmi_pc = 0xDE3D;
nmi_poll("b7_LDE11");
nmi_poll("b7_LDE11");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x3F; S = (uint8_t)(S - 1);
b7_entry_DF0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE40;
nmi_poll("b7_LDE11");
nmi_pc = 0xDE40;
nmi_poll("b7_LDE11");
nmi_poll("b7_LDE11");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x42; S = (uint8_t)(S - 1);
b7_entry_DFFD();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE43;
nmi_poll("b7_LDE11");
nmi_pc = 0xDE43;
nmi_poll("b7_LDE11");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xDE45;
nmi_poll("b7_LDE11");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDE47;
nmi_poll("b7_LDE11");
WR(0xE2, A);
cycles += 3;
nmi_pc = 0xDE49;
nmi_poll("b7_LDE11");
nmi_poll("b7_LDE11");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x4B; S = (uint8_t)(S - 1);
b7_entry_DEE1();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE4C;
nmi_poll("b7_LDE11");
nmi_pc = 0xDE4C;
nmi_poll("b7_LDE11");
nmi_poll("b7_LDE11");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x4E; S = (uint8_t)(S - 1);
b7_entry_DF5F();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE4F;
nmi_poll("b7_LDE11");
nmi_pc = 0xDE4F;
nmi_poll("b7_LDE11");
b7_LDE4F();
return;
}
static void __attribute__((used)) b7_LDE4F(void) {
nmi_pc = 0xDE4F;
nmi_poll("b7_LDE4F");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0xDE51;
nmi_poll("b7_LDE4F");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDE53;
nmi_poll("b7_LDE4F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDE67(); return; }
nmi_pc = 0xDE55;
nmi_poll("b7_LDE4F");
{ uint8_t _v = (uint8_t)(RD(0xDC) + 1); WR(0xDC, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE57;
nmi_poll("b7_LDE4F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDE5B(); return; }
nmi_pc = 0xDE59;
nmi_poll("b7_LDE4F");
{ uint8_t _v = (uint8_t)(RD(0xDD) + 1); WR(0xDD, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE5B;
nmi_poll("b7_LDE4F");
b7_LDE5B();
return;
}
static void __attribute__((used)) b7_LDE5B(void) {
nmi_pc = 0xDE5B;
nmi_poll("b7_LDE5B");
{ uint8_t _v = (uint8_t)(RD(0xFC) + 1); WR(0xFC, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE5D;
nmi_poll("b7_LDE5B");
A = RD(0xFC); setZN(A);
cycles += 3;
nmi_pc = 0xDE5F;
nmi_poll("b7_LDE5B");
{ uint8_t _m = 0xF0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDE61;
nmi_poll("b7_LDE5B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDE67(); return; }
nmi_pc = 0xDE63;
nmi_poll("b7_LDE5B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDE65;
nmi_poll("b7_LDE5B");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xDE67;
nmi_poll("b7_LDE5B");
b7_LDE67();
return;
}
static void __attribute__((used)) b7_LDE67(void) {
nmi_pc = 0xDE67;
nmi_poll("b7_LDE67");
cycles += 6;
return;
nmi_pc = 0xDE68;
nmi_poll("b7_LDE67");
}
static void __attribute__((used)) b7_LDE68(void) {
nmi_pc = 0xDE68;
nmi_poll("b7_LDE68");
{ uint8_t _v = RD(0xE0); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0xE0, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE6A;
nmi_poll("b7_LDE68");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LDEBF(); return; }
nmi_pc = 0xDE6C;
nmi_poll("b7_LDE68");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDE6E;
nmi_poll("b7_LDE68");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xDE70;
nmi_poll("b7_LDE68");
A = RD(0xFC); setZN(A);
cycles += 3;
nmi_pc = 0xDE72;
nmi_poll("b7_LDE68");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDE74;
nmi_poll("b7_LDE68");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDE9F(); return; }
nmi_pc = 0xDE76;
nmi_poll("b7_LDE68");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xDE78;
nmi_poll("b7_LDE68");
WR(0xE6, A);
cycles += 3;
nmi_pc = 0xDE7A;
nmi_poll("b7_LDE68");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xDE7C;
nmi_poll("b7_LDE68");
WR(0xE7, A);
cycles += 3;
nmi_pc = 0xDE7E;
nmi_poll("b7_LDE68");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xDE80;
nmi_poll("b7_LDE68");
WR(0xE8, A);
cycles += 3;
nmi_pc = 0xDE82;
nmi_poll("b7_LDE68");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0xDE84;
nmi_poll("b7_LDE68");
WR(0xE9, A);
cycles += 3;
nmi_pc = 0xDE86;
nmi_poll("b7_LDE68");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xDE88;
nmi_poll("b7_LDE68");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xDE8A;
nmi_poll("b7_LDE68");
nmi_poll("b7_LDE68");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x8C; S = (uint8_t)(S - 1);
b7_entry_DEC0();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE8D;
nmi_poll("b7_LDE68");
nmi_pc = 0xDE8D;
nmi_poll("b7_LDE68");
nmi_poll("b7_LDE68");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x8F; S = (uint8_t)(S - 1);
b7_entry_DF0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE90;
nmi_poll("b7_LDE68");
nmi_pc = 0xDE90;
nmi_poll("b7_LDE68");
nmi_poll("b7_LDE68");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x92; S = (uint8_t)(S - 1);
b7_entry_DFFD();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE93;
nmi_poll("b7_LDE68");
nmi_pc = 0xDE93;
nmi_poll("b7_LDE68");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xDE95;
nmi_poll("b7_LDE68");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDE97;
nmi_poll("b7_LDE68");
WR(0xE2, A);
cycles += 3;
nmi_pc = 0xDE99;
nmi_poll("b7_LDE68");
nmi_poll("b7_LDE68");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x9B; S = (uint8_t)(S - 1);
b7_entry_DEE1();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE9C;
nmi_poll("b7_LDE68");
nmi_pc = 0xDE9C;
nmi_poll("b7_LDE68");
nmi_poll("b7_LDE68");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x9E; S = (uint8_t)(S - 1);
b7_entry_DF5F();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE9F;
nmi_poll("b7_LDE68");
nmi_pc = 0xDE9F;
nmi_poll("b7_LDE68");
b7_LDE9F();
return;
}
static void __attribute__((used)) b7_LDE9F(void) {
nmi_pc = 0xDE9F;
nmi_poll("b7_LDE9F");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0xDEA1;
nmi_poll("b7_LDE9F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDEA9(); return; }
nmi_pc = 0xDEA3;
nmi_poll("b7_LDE9F");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xDEA5;
nmi_poll("b7_LDE9F");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDEA7;
nmi_poll("b7_LDE9F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDEBF(); return; }
nmi_pc = 0xDEA9;
nmi_poll("b7_LDE9F");
b7_LDEA9();
return;
}
static void __attribute__((used)) b7_LDEA9(void) {
nmi_pc = 0xDEA9;
nmi_poll("b7_LDEA9");
{ uint8_t _v = (uint8_t)(RD(0xDC) - 1); WR(0xDC, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDEAB;
nmi_poll("b7_LDEA9");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xDEAD;
nmi_poll("b7_LDEA9");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDEAF;
nmi_poll("b7_LDEA9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDEB3(); return; }
nmi_pc = 0xDEB1;
nmi_poll("b7_LDEA9");
{ uint8_t _v = (uint8_t)(RD(0xDD) - 1); WR(0xDD, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDEB3;
nmi_poll("b7_LDEA9");
b7_LDEB3();
return;
}
static void __attribute__((used)) b7_LDEB3(void) {
nmi_pc = 0xDEB3;
nmi_poll("b7_LDEB3");
{ uint8_t _v = (uint8_t)(RD(0xFC) - 1); WR(0xFC, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDEB5;
nmi_poll("b7_LDEB3");
A = RD(0xFC); setZN(A);
cycles += 3;
nmi_pc = 0xDEB7;
nmi_poll("b7_LDEB3");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDEB9;
nmi_poll("b7_LDEB3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDEBF(); return; }
nmi_pc = 0xDEBB;
nmi_poll("b7_LDEB3");
A = 0xEF; setZN(A);
cycles += 2;
nmi_pc = 0xDEBD;
nmi_poll("b7_LDEB3");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xDEBF;
nmi_poll("b7_LDEB3");
b7_LDEBF();
return;
}
static void __attribute__((used)) b7_LDEBF(void) {
nmi_pc = 0xDEBF;
nmi_poll("b7_LDEBF");
cycles += 6;
return;
nmi_pc = 0xDEC0;
nmi_poll("b7_LDEBF");
}
static void __attribute__((used)) b7_entry_DEC0(void) {
nmi_pc = 0xDEC0;
nmi_poll("b7_entry_DEC0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDEC2;
nmi_poll("b7_entry_DEC0");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xDEC4;
nmi_poll("b7_entry_DEC0");
A = RD(0xFD); setZN(A);
cycles += 3;
nmi_pc = 0xDEC6;
nmi_poll("b7_entry_DEC0");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDEC7;
nmi_poll("b7_entry_DEC0");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDEC8;
nmi_poll("b7_entry_DEC0");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDEC9;
nmi_poll("b7_entry_DEC0");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xDECB;
nmi_poll("b7_entry_DEC0");
A = RD(0xFC); setZN(A);
cycles += 3;
nmi_pc = 0xDECD;
nmi_poll("b7_entry_DEC0");
{ uint8_t _m = 0xF8; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDECF;
nmi_poll("b7_entry_DEC0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDED0;
nmi_poll("b7_entry_DEC0");
{ uint8_t _v = RD(0x11); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x11, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDED2;
nmi_poll("b7_entry_DEC0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDED3;
nmi_poll("b7_entry_DEC0");
{ uint8_t _v = RD(0x11); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x11, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDED5;
nmi_poll("b7_entry_DEC0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDED6;
nmi_poll("b7_entry_DEC0");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDED8;
nmi_poll("b7_entry_DEC0");
WR(0xE2, A);
cycles += 3;
nmi_pc = 0xDEDA;
nmi_poll("b7_entry_DEC0");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0xDEDC;
nmi_poll("b7_entry_DEC0");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDEDE;
nmi_poll("b7_entry_DEC0");
WR(0xE3, A);
cycles += 3;
nmi_pc = 0xDEE0;
nmi_poll("b7_entry_DEC0");
cycles += 6;
return;
nmi_pc = 0xDEE1;
nmi_poll("b7_entry_DEC0");
}
static void __attribute__((used)) b7_entry_DEE1(void) {
nmi_pc = 0xDEE1;
nmi_poll("b7_entry_DEE1");
A = RD(0xE3); setZN(A);
cycles += 3;
nmi_pc = 0xDEE3;
nmi_poll("b7_entry_DEE1");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xDEE5;
nmi_poll("b7_entry_DEE1");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xDEE7;
nmi_poll("b7_entry_DEE1");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDEE8;
nmi_poll("b7_entry_DEE1");
{ uint8_t _v = RD(0x11); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x11, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDEEA;
nmi_poll("b7_entry_DEE1");
{ uint8_t _v = RD(0x11); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x11, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDEEC;
nmi_poll("b7_entry_DEE1");
{ uint8_t _v = RD(0x11); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x11, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDEEE;
nmi_poll("b7_entry_DEE1");
{ uint8_t _v = RD(0x11); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x11, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDEF0;
nmi_poll("b7_entry_DEE1");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xDEF2;
nmi_poll("b7_entry_DEE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDEF3;
nmi_poll("b7_entry_DEE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDEF4;
nmi_poll("b7_entry_DEE1");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDEF6;
nmi_poll("b7_entry_DEE1");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDEF7;
nmi_poll("b7_entry_DEE1");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDEF9;
nmi_poll("b7_entry_DEE1");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDEFA;
nmi_poll("b7_entry_DEE1");
{ uint8_t _m = 0xC0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDEFC;
nmi_poll("b7_entry_DEE1");
WR(0xDF, A);
cycles += 3;
nmi_pc = 0xDEFE;
nmi_poll("b7_entry_DEE1");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDF00;
nmi_poll("b7_entry_DEE1");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xDF02;
nmi_poll("b7_entry_DEE1");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xDF04;
nmi_poll("b7_entry_DEE1");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF05;
nmi_poll("b7_entry_DEE1");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF06;
nmi_poll("b7_entry_DEE1");
{ uint8_t _v = RD(0xDE); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0xDE, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF08;
nmi_poll("b7_entry_DEE1");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xDF0A;
nmi_poll("b7_entry_DEE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF0B;
nmi_poll("b7_entry_DEE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF0C;
nmi_poll("b7_entry_DEE1");
{ uint8_t _v = RD(0xDE); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0xDE, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF0E;
nmi_poll("b7_entry_DEE1");
cycles += 6;
return;
nmi_pc = 0xDF0F;
nmi_poll("b7_entry_DEE1");
}
static void __attribute__((used)) b7_entry_DF0F(void) {
nmi_pc = 0xDF0F;
nmi_poll("b7_entry_DF0F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDF11;
nmi_poll("b7_entry_DF0F");
WR(0xE1, A);
cycles += 3;
nmi_pc = 0xDF13;
nmi_poll("b7_entry_DF0F");
A = RD(0xE6); setZN(A);
cycles += 3;
nmi_pc = 0xDF15;
nmi_poll("b7_entry_DF0F");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xDF17;
nmi_poll("b7_entry_DF0F");
A = RD(0xE7); setZN(A);
cycles += 3;
nmi_pc = 0xDF19;
nmi_poll("b7_entry_DF0F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF1A;
nmi_poll("b7_entry_DF0F");
{ uint8_t _v = RD(0x10); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF1C;
nmi_poll("b7_entry_DF0F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF1D;
nmi_poll("b7_entry_DF0F");
{ uint8_t _v = RD(0x10); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF1F;
nmi_poll("b7_entry_DF0F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF20;
nmi_poll("b7_entry_DF0F");
{ uint8_t _v = RD(0x10); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF22;
nmi_poll("b7_entry_DF0F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF23;
nmi_poll("b7_entry_DF0F");
{ uint8_t _v = RD(0x10); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF25;
nmi_poll("b7_entry_DF0F");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xDF27;
nmi_poll("b7_entry_DF0F");
{ uint8_t _v = RD(0xE1); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0xE1, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF29;
nmi_poll("b7_entry_DF0F");
A = RD(0xE8); setZN(A);
cycles += 3;
nmi_pc = 0xDF2B;
nmi_poll("b7_entry_DF0F");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF2D;
nmi_poll("b7_entry_DF0F");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xDF2F;
nmi_poll("b7_entry_DF0F");
A = RD(0xE9); setZN(A);
cycles += 3;
nmi_pc = 0xDF31;
nmi_poll("b7_entry_DF0F");
{ uint8_t _v = RD(0x12); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x12, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF33;
nmi_poll("b7_entry_DF0F");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xDF34;
nmi_poll("b7_entry_DF0F");
{ uint8_t _v = RD(0x12); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x12, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF36;
nmi_poll("b7_entry_DF0F");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xDF37;
nmi_poll("b7_entry_DF0F");
{ uint8_t _v = RD(0x12); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x12, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF39;
nmi_poll("b7_entry_DF0F");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xDF3A;
nmi_poll("b7_entry_DF0F");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xDF3B;
nmi_poll("b7_entry_DF0F");
A = RD(0xE8); setZN(A);
cycles += 3;
nmi_pc = 0xDF3D;
nmi_poll("b7_entry_DF0F");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF3F;
nmi_poll("b7_entry_DF0F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF40;
nmi_poll("b7_entry_DF0F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF41;
nmi_poll("b7_entry_DF0F");
{ uint8_t _m = RD(0xE1); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xDF43;
nmi_poll("b7_entry_DF0F");
WR(0xE1, A);
cycles += 3;
nmi_pc = 0xDF45;
nmi_poll("b7_entry_DF0F");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xDF47;
nmi_poll("b7_entry_DF0F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDF48;
nmi_poll("b7_entry_DF0F");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDF4A;
nmi_poll("b7_entry_DF0F");
WR(0xE4, A);
cycles += 3;
nmi_pc = 0xDF4C;
nmi_poll("b7_entry_DF0F");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xDF4D;
nmi_poll("b7_entry_DF0F");
{ uint8_t _m = 0x80; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDF4F;
nmi_poll("b7_entry_DF0F");
WR(0xE5, A);
cycles += 3;
nmi_pc = 0xDF51;
nmi_poll("b7_entry_DF0F");
A = RD(0xE4); setZN(A);
cycles += 3;
nmi_pc = 0xDF53;
nmi_poll("b7_entry_DF0F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDF54;
nmi_poll("b7_entry_DF0F");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDF56;
nmi_poll("b7_entry_DF0F");
WR(0xE4, A);
cycles += 3;
nmi_pc = 0xDF58;
nmi_poll("b7_entry_DF0F");
A = RD(0xE5); setZN(A);
cycles += 3;
nmi_pc = 0xDF5A;
nmi_poll("b7_entry_DF0F");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDF5C;
nmi_poll("b7_entry_DF0F");
WR(0xE5, A);
cycles += 3;
nmi_pc = 0xDF5E;
nmi_poll("b7_entry_DF0F");
cycles += 6;
return;
nmi_pc = 0xDF5F;
nmi_poll("b7_entry_DF0F");
}
static void __attribute__((used)) b7_entry_DF5F(void) {
nmi_pc = 0xDF5F;
nmi_poll("b7_entry_DF5F");
A = RD(0xDF); setZN(A);
cycles += 3;
nmi_pc = 0xDF61;
nmi_poll("b7_entry_DF5F");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xDF62;
nmi_poll("b7_entry_DF5F");
{ uint8_t _m = 0xC0; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDF64;
nmi_poll("b7_entry_DF5F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDF65;
nmi_poll("b7_entry_DF5F");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xDF67;
nmi_poll("b7_entry_DF5F");
b7_LDF67();
return;
}
static void __attribute__((used)) b7_LDF67(void) {
b7_LDF67_top:;
nmi_pc = 0xDF67;
nmi_poll("b7_LDF67");
A = RD((uint16_t)(0x0108 + Y)); setZN(A);
cycles += 4 + ((((0x108 + Y) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xDF6A;
nmi_poll("b7_LDF67");
WR((uint16_t)(0x70 + X), A);
cycles += 4;
nmi_pc = 0xDF6C;
nmi_poll("b7_LDF67");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDF6D;
nmi_poll("b7_LDF67");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDF6E;
nmi_poll("b7_LDF67");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDF70;
nmi_poll("b7_LDF67");
cycles += 2;
nmi_pc = 0xDF67;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LDF67"); goto b7_LDF67_top; }
nmi_pc = 0xDF72;
nmi_poll("b7_LDF67");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xDF74;
nmi_poll("b7_LDF67");
b7_LDF74();
return;
}
static void __attribute__((used)) b7_LDF74(void) {
nmi_pc = 0xDF74;
nmi_poll("b7_LDF74");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xDF75;
nmi_poll("b7_LDF74");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF76;
nmi_poll("b7_LDF74");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF77;
nmi_poll("b7_LDF74");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDF78;
nmi_poll("b7_LDF74");
A = RD((uint16_t)(0x50 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDF7A;
nmi_poll("b7_LDF74");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xDF7C;
nmi_poll("b7_LDF74");
WR(0x12, X);
cycles += 3;
nmi_pc = 0xDF7E;
nmi_poll("b7_LDF74");
A = RD(0xDE); setZN(A);
cycles += 3;
nmi_pc = 0xDF80;
nmi_poll("b7_LDF74");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF81;
nmi_poll("b7_LDF74");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xDF82;
nmi_poll("b7_LDF74");
b7_LDF82();
return;
}
static void __attribute__((used)) b7_LDF82(void) {
b7_LDF82_top:;
nmi_pc = 0xDF82;
nmi_poll("b7_LDF82");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDF8A(); return; }
nmi_pc = 0xDF84;
nmi_poll("b7_LDF82");
{ uint8_t _v = RD(0x15); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x15, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF86;
nmi_poll("b7_LDF82");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xDF87;
nmi_poll("b7_LDF82");
nmi_poll("b7_LDF82");
cycles += 3;
goto b7_LDF82_top;
nmi_pc = 0xDF8A;
nmi_poll("b7_LDF82");
}
static void __attribute__((used)) b7_LDF8A(void) {
nmi_pc = 0xDF8A;
nmi_poll("b7_LDF8A");
X = RD(0x12); setZN(X);
cycles += 3;
nmi_pc = 0xDF8C;
nmi_poll("b7_LDF8A");
A = RD((uint16_t)(0x70 + Y)); setZN(A);
cycles += 4 + ((((0x70 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xDF8F;
nmi_poll("b7_LDF8A");
WR(0x10, Y);
cycles += 3;
nmi_pc = 0xDF91;
nmi_poll("b7_LDF8A");
Y = RD(0xDE); setZN(Y);
cycles += 3;
nmi_pc = 0xDF93;
nmi_poll("b7_LDF8A");
{ uint8_t _m = RD((uint16_t)(0xDFAA + Y)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0xDFAA + Y) & 0xFF00) != 0xDF00) ? 1 : 0);
nmi_pc = 0xDF96;
nmi_poll("b7_LDF8A");
{ uint8_t _m = RD(0x15); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xDF98;
nmi_poll("b7_LDF8A");
Y = RD(0x10); setZN(Y);
cycles += 3;
nmi_pc = 0xDF9A;
nmi_poll("b7_LDF8A");
WR((uint16_t)(0x70 + Y), A);
cycles += 5;
nmi_pc = 0xDF9D;
nmi_poll("b7_LDF8A");
A = RD(0xDE); setZN(A);
cycles += 3;
nmi_pc = 0xDF9F;
nmi_poll("b7_LDF8A");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDFA1;
nmi_poll("b7_LDF8A");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xDFA3;
nmi_poll("b7_LDF8A");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDFA4;
nmi_poll("b7_LDF8A");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDFA5;
nmi_poll("b7_LDF8A");
b7_entry_DFA5();
return;
}
static void __attribute__((used)) b7_entry_DFA5(void) {
nmi_pc = 0xDFA5;
nmi_poll("b7_entry_DFA5");
{ uint8_t _m = 0x21; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDFA7;
nmi_poll("b7_entry_DFA5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDF74(); return; }
nmi_pc = 0xDFA9;
nmi_poll("b7_entry_DFA5");
cycles += 6;
return;
nmi_pc = 0xDFAA;
nmi_poll("b7_entry_DFA5");
}
static void __attribute__((used)) b7_entry_DFAE(void) {
nmi_pc = 0xDFAE;
nmi_poll("b7_entry_DFAE");
A = RD(0xDF); setZN(A);
cycles += 3;
nmi_pc = 0xDFB0;
nmi_poll("b7_entry_DFAE");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xDFB1;
nmi_poll("b7_entry_DFAE");
{ uint8_t _m = 0xC0; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDFB3;
nmi_poll("b7_entry_DFAE");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDFB4;
nmi_poll("b7_entry_DFAE");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xDFB6;
nmi_poll("b7_entry_DFAE");
b7_LDFB6();
return;
}
static void __attribute__((used)) b7_LDFB6(void) {
b7_LDFB6_top:;
nmi_pc = 0xDFB6;
nmi_poll("b7_LDFB6");
A = RD((uint16_t)(0x0108 + Y)); setZN(A);
cycles += 4 + ((((0x108 + Y) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xDFB9;
nmi_poll("b7_LDFB6");
WR((uint16_t)(0x70 + X), A);
cycles += 4;
nmi_pc = 0xDFBB;
nmi_poll("b7_LDFB6");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xDFBC;
nmi_poll("b7_LDFB6");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDFBD;
nmi_poll("b7_LDFB6");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDFBF;
nmi_poll("b7_LDFB6");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDFC0;
nmi_poll("b7_LDFB6");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDFC1;
nmi_poll("b7_LDFB6");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDFC3;
nmi_poll("b7_LDFB6");
cycles += 2;
nmi_pc = 0xDFB6;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LDFB6"); goto b7_LDFB6_top; }
nmi_pc = 0xDFC5;
nmi_poll("b7_LDFB6");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xDFC7;
nmi_poll("b7_LDFB6");
b7_LDFC7();
return;
}
static void __attribute__((used)) b7_LDFC7(void) {
nmi_pc = 0xDFC7;
nmi_poll("b7_LDFC7");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xDFC8;
nmi_poll("b7_LDFC7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFC9;
nmi_poll("b7_LDFC7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFCA;
nmi_poll("b7_LDFC7");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDFCB;
nmi_poll("b7_LDFC7");
A = RD((uint16_t)(0x50 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDFCD;
nmi_poll("b7_LDFC7");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xDFCF;
nmi_poll("b7_LDFC7");
WR(0x12, X);
cycles += 3;
nmi_pc = 0xDFD1;
nmi_poll("b7_LDFC7");
A = RD(0xDE); setZN(A);
cycles += 3;
nmi_pc = 0xDFD3;
nmi_poll("b7_LDFC7");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFD4;
nmi_poll("b7_LDFC7");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xDFD5;
nmi_poll("b7_LDFC7");
b7_LDFD5();
return;
}
static void __attribute__((used)) b7_LDFD5(void) {
b7_LDFD5_top:;
nmi_pc = 0xDFD5;
nmi_poll("b7_LDFD5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDFDD(); return; }
nmi_pc = 0xDFD7;
nmi_poll("b7_LDFD5");
{ uint8_t _v = RD(0x15); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x15, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDFD9;
nmi_poll("b7_LDFD5");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xDFDA;
nmi_poll("b7_LDFD5");
nmi_poll("b7_LDFD5");
cycles += 3;
goto b7_LDFD5_top;
nmi_pc = 0xDFDD;
nmi_poll("b7_LDFD5");
}
static void __attribute__((used)) b7_LDFDD(void) {
nmi_pc = 0xDFDD;
nmi_poll("b7_LDFDD");
X = RD(0x12); setZN(X);
cycles += 3;
nmi_pc = 0xDFDF;
nmi_poll("b7_LDFDD");
A = RD((uint16_t)(0x70 + Y)); setZN(A);
cycles += 4 + ((((0x70 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xDFE2;
nmi_poll("b7_LDFDD");
WR(0x10, Y);
cycles += 3;
nmi_pc = 0xDFE4;
nmi_poll("b7_LDFDD");
Y = RD(0xDE); setZN(Y);
cycles += 3;
nmi_pc = 0xDFE6;
nmi_poll("b7_LDFDD");
{ uint8_t _m = RD((uint16_t)(0xDFAA + Y)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0xDFAA + Y) & 0xFF00) != 0xDF00) ? 1 : 0);
nmi_pc = 0xDFE9;
nmi_poll("b7_LDFDD");
{ uint8_t _m = RD(0x15); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xDFEB;
nmi_poll("b7_LDFDD");
Y = RD(0x10); setZN(Y);
cycles += 3;
nmi_pc = 0xDFED;
nmi_poll("b7_LDFDD");
WR((uint16_t)(0x70 + Y), A);
cycles += 5;
nmi_pc = 0xDFF0;
nmi_poll("b7_LDFDD");
A = RD(0xDE); setZN(A);
cycles += 3;
nmi_pc = 0xDFF2;
nmi_poll("b7_LDFDD");
{ uint8_t _m = 0x02; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDFF4;
nmi_poll("b7_LDFDD");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xDFF6;
nmi_poll("b7_LDFDD");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDFF7;
nmi_poll("b7_LDFDD");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDFF8;
nmi_poll("b7_LDFDD");
{ uint8_t _m = 0x1F; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDFFA;
nmi_poll("b7_LDFDD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDFC7(); return; }
nmi_pc = 0xDFFC;
nmi_poll("b7_LDFDD");
cycles += 6;
return;
nmi_pc = 0xDFFD;
nmi_poll("b7_LDFDD");
}
static void __attribute__((used)) b7_entry_DFFD(void) {
nmi_pc = 0xDFFD;
nmi_poll("b7_entry_DFFD");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xDFFF;
nmi_poll("b7_entry_DFFD");
b7_LDFFF();
return;
}
static void __attribute__((used)) b7_LDFFF(void) {
nmi_pc = 0xDFFF;
nmi_poll("b7_LDFFF");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE001;
nmi_poll("b7_LDFFF");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xE003;
nmi_poll("b7_LDFFF");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE004;
nmi_poll("b7_LDFFF");
b7_entry_E004();
return;
}
static void __attribute__((used)) b7_entry_E004(void) {
nmi_pc = 0xE004;
nmi_poll("b7_entry_E004");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE006;
nmi_poll("b7_entry_E004");
{ _cycpp = (uint16_t)(RD(0xE4) | ((uint16_t)RD((uint16_t)(((0xE4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE008;
nmi_poll("b7_entry_E004");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE009;
nmi_poll("b7_entry_E004");
A = RD((uint16_t)(0xBC00 + Y)); setZN(A);
cycles += 4 + ((((0xBC00 + Y) & 0xFF00) != 0xBC00) ? 1 : 0);
nmi_pc = 0xE00C;
nmi_poll("b7_entry_E004");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE00E;
nmi_poll("b7_entry_E004");
WR((uint16_t)(0x50 + X), A);
cycles += 4;
nmi_pc = 0xE010;
nmi_poll("b7_entry_E004");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE012;
nmi_poll("b7_entry_E004");
WR(0x10, Y);
cycles += 3;
nmi_pc = 0xE014;
nmi_poll("b7_entry_E004");
{ _cycpp = (uint16_t)(RD(0xE4) | ((uint16_t)RD((uint16_t)(((0xE4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE016;
nmi_poll("b7_entry_E004");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE017;
nmi_poll("b7_entry_E004");
{ uint8_t _v = RD(0x10); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE019;
nmi_poll("b7_entry_E004");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE01A;
nmi_poll("b7_entry_E004");
{ uint8_t _v = RD(0x10); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE01C;
nmi_poll("b7_entry_E004");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE01E;
nmi_poll("b7_entry_E004");
WR(0xEA, A);
cycles += 3;
nmi_pc = 0xE020;
nmi_poll("b7_entry_E004");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xE022;
nmi_poll("b7_entry_E004");
{ uint8_t _m = 0xB8; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE024;
nmi_poll("b7_entry_E004");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xE026;
nmi_poll("b7_entry_E004");
Y = RD(0xE1); setZN(Y);
cycles += 3;
nmi_pc = 0xE028;
nmi_poll("b7_entry_E004");
{ _cycpp = (uint16_t)(RD(0xEA) | ((uint16_t)RD((uint16_t)(((0xEA) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE02A;
nmi_poll("b7_entry_E004");
WR((uint16_t)(0x30 + X), A);
cycles += 4;
nmi_pc = 0xE02C;
nmi_poll("b7_entry_E004");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE02D;
nmi_poll("b7_entry_E004");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE02F;
nmi_poll("b7_entry_E004");
WR(0xE1, A);
cycles += 3;
nmi_pc = 0xE031;
nmi_poll("b7_entry_E004");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE033;
nmi_poll("b7_entry_E004");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE03B(); return; }
nmi_pc = 0xE035;
nmi_poll("b7_entry_E004");
{ uint8_t _v = (uint8_t)(RD(0xE4) + 1); WR(0xE4, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE037;
nmi_poll("b7_entry_E004");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE03B(); return; }
nmi_pc = 0xE039;
nmi_poll("b7_entry_E004");
{ uint8_t _v = (uint8_t)(RD(0xE5) + 1); WR(0xE5, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE03B;
nmi_poll("b7_entry_E004");
b7_LE03B();
return;
}
static void __attribute__((used)) b7_LE03B(void) {
nmi_pc = 0xE03B;
nmi_poll("b7_LE03B");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xE03C;
nmi_poll("b7_LE03B");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE03E;
nmi_poll("b7_LE03B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE042(); return; }
nmi_pc = 0xE040;
nmi_poll("b7_LE03B");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE042;
nmi_poll("b7_LE03B");
b7_LE042();
return;
}
static void __attribute__((used)) b7_LE042(void) {
nmi_pc = 0xE042;
nmi_poll("b7_LE042");
{ uint8_t _m = RD(0x1F); uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE044;
nmi_poll("b7_LE042");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE049(); return; }
nmi_pc = 0xE046;
nmi_poll("b7_LE042");
nmi_poll("b7_LE042");
cycles += 3;
b7_entry_E004(); return;
nmi_pc = 0xE049;
nmi_poll("b7_LE042");
}
static void __attribute__((used)) b7_LE049(void) {
nmi_pc = 0xE049;
nmi_poll("b7_LE049");
cycles += 6;
return;
nmi_pc = 0xE04A;
nmi_poll("b7_LE049");
}
static void __attribute__((used)) b7_entry_E04A(void) {
nmi_pc = 0xE04A;
nmi_poll("b7_entry_E04A");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xE04C;
nmi_poll("b7_entry_E04A");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE04E;
nmi_poll("b7_entry_E04A");
A = RD(0xE3); setZN(A);
cycles += 3;
nmi_pc = 0xE050;
nmi_poll("b7_entry_E04A");
{ uint8_t _v = RD(0x10); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE052;
nmi_poll("b7_entry_E04A");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xE053;
nmi_poll("b7_entry_E04A");
{ uint8_t _v = RD(0x10); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE055;
nmi_poll("b7_entry_E04A");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xE056;
nmi_poll("b7_entry_E04A");
{ uint8_t _v = RD(0x10); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE058;
nmi_poll("b7_entry_E04A");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xE059;
nmi_poll("b7_entry_E04A");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xE05B;
nmi_poll("b7_entry_E04A");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE05C;
nmi_poll("b7_entry_E04A");
b7_entry_E05C();
return;
}
static void __attribute__((used)) b7_entry_E05C(void) {
nmi_pc = 0xE05C;
nmi_poll("b7_entry_E05C");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE05E;
nmi_poll("b7_entry_E05C");
{ _cycpp = (uint16_t)(RD(0xE4) | ((uint16_t)RD((uint16_t)(((0xE4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE060;
nmi_poll("b7_entry_E05C");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE061;
nmi_poll("b7_entry_E05C");
A = RD((uint16_t)(0xBC00 + Y)); setZN(A);
cycles += 4 + ((((0xBC00 + Y) & 0xFF00) != 0xBC00) ? 1 : 0);
nmi_pc = 0xE064;
nmi_poll("b7_entry_E05C");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE066;
nmi_poll("b7_entry_E05C");
WR((uint16_t)(0x50 + X), A);
cycles += 4;
nmi_pc = 0xE068;
nmi_poll("b7_entry_E05C");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE06A;
nmi_poll("b7_entry_E05C");
WR(0x10, Y);
cycles += 3;
nmi_pc = 0xE06C;
nmi_poll("b7_entry_E05C");
{ _cycpp = (uint16_t)(RD(0xE4) | ((uint16_t)RD((uint16_t)(((0xE4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE06E;
nmi_poll("b7_entry_E05C");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE06F;
nmi_poll("b7_entry_E05C");
{ uint8_t _v = RD(0x10); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE071;
nmi_poll("b7_entry_E05C");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE072;
nmi_poll("b7_entry_E05C");
{ uint8_t _v = RD(0x10); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE074;
nmi_poll("b7_entry_E05C");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE076;
nmi_poll("b7_entry_E05C");
WR(0xEA, A);
cycles += 3;
nmi_pc = 0xE078;
nmi_poll("b7_entry_E05C");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xE07A;
nmi_poll("b7_entry_E05C");
{ uint8_t _m = 0xB8; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE07C;
nmi_poll("b7_entry_E05C");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xE07E;
nmi_poll("b7_entry_E05C");
Y = RD(0xE1); setZN(Y);
cycles += 3;
nmi_pc = 0xE080;
nmi_poll("b7_entry_E05C");
{ _cycpp = (uint16_t)(RD(0xEA) | ((uint16_t)RD((uint16_t)(((0xEA) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE082;
nmi_poll("b7_entry_E05C");
WR((uint16_t)(0x30 + X), A);
cycles += 4;
nmi_pc = 0xE084;
nmi_poll("b7_entry_E05C");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE085;
nmi_poll("b7_entry_E05C");
{ uint8_t _m = 0x02; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE087;
nmi_poll("b7_entry_E05C");
WR(0xE1, A);
cycles += 3;
nmi_pc = 0xE089;
nmi_poll("b7_entry_E05C");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE08B;
nmi_poll("b7_entry_E05C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE09A(); return; }
nmi_pc = 0xE08D;
nmi_poll("b7_entry_E05C");
A = RD(0xE4); setZN(A);
cycles += 3;
nmi_pc = 0xE08F;
nmi_poll("b7_entry_E05C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE090;
nmi_poll("b7_entry_E05C");
{ uint8_t _m = 0x80; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE092;
nmi_poll("b7_entry_E05C");
WR(0xE4, A);
cycles += 3;
nmi_pc = 0xE094;
nmi_poll("b7_entry_E05C");
A = RD(0xE5); setZN(A);
cycles += 3;
nmi_pc = 0xE096;
nmi_poll("b7_entry_E05C");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE098;
nmi_poll("b7_entry_E05C");
WR(0xE5, A);
cycles += 3;
nmi_pc = 0xE09A;
nmi_poll("b7_entry_E05C");
b7_LE09A();
return;
}
static void __attribute__((used)) b7_LE09A(void) {
nmi_pc = 0xE09A;
nmi_poll("b7_LE09A");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xE09B;
nmi_poll("b7_LE09A");
{ uint8_t _m = 0x1E; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE09D;
nmi_poll("b7_LE09A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE0A1(); return; }
nmi_pc = 0xE09F;
nmi_poll("b7_LE09A");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE0A1;
nmi_poll("b7_LE09A");
b7_LE0A1();
return;
}
static void __attribute__((used)) b7_LE0A1(void) {
nmi_pc = 0xE0A1;
nmi_poll("b7_LE0A1");
{ uint8_t _m = RD(0x1F); uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE0A3;
nmi_poll("b7_LE0A1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE049(); return; }
nmi_pc = 0xE0A5;
nmi_poll("b7_LE0A1");
nmi_poll("b7_LE0A1");
cycles += 3;
b7_entry_E05C(); return;
nmi_pc = 0xE0A8;
nmi_poll("b7_LE0A1");
}
static void __attribute__((used)) b7_entry_E0A8(void) {
nmi_pc = 0xE0A8;
nmi_poll("b7_entry_E0A8");
X = RD(0xE0); setZN(X);
cycles += 3;
nmi_pc = 0xE0AA;
nmi_poll("b7_entry_E0A8");
b7_entry_E0AA();
return;
}
static void __attribute__((used)) b7_entry_E0AA(void) {
nmi_pc = 0xE0AA;
nmi_poll("b7_entry_E0AA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_E0AD(); return; }
nmi_pc = 0xE0AC;
nmi_poll("b7_entry_E0AA");
b7_entry_E0AC();
return;
}
static void __attribute__((used)) b7_entry_E0AC(void) {
nmi_pc = 0xE0AC;
nmi_poll("b7_entry_E0AC");
cycles += 6;
return;
nmi_pc = 0xE0AD;
nmi_poll("b7_entry_E0AC");
}
static void __attribute__((used)) b7_entry_E0AD(void) {
nmi_pc = 0xE0AD;
nmi_poll("b7_entry_E0AD");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xE0B0;
nmi_poll("b7_entry_E0AD");
b7_entry_E0B0();
return;
}
static void __attribute__((used)) b7_entry_E0B0(void) {
nmi_pc = 0xE0B0;
nmi_poll("b7_entry_E0B0");
A = RD(0xE3); setZN(A);
cycles += 3;
nmi_pc = 0xE0B2;
nmi_poll("b7_entry_E0B0");
b7_entry_E0B2();
return;
}
static void __attribute__((used)) b7_entry_E0B2(void) {
nmi_pc = 0xE0B2;
nmi_poll("b7_entry_E0B2");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE0B5;
nmi_poll("b7_entry_E0B2");
b7_entry_E0B5();
return;
}
static void __attribute__((used)) b7_entry_E0B5(void) {
nmi_pc = 0xE0B5;
nmi_poll("b7_entry_E0B5");
A = RD(0xE2); setZN(A);
cycles += 3;
nmi_pc = 0xE0B7;
nmi_poll("b7_entry_E0B5");
b7_entry_E0B7();
return;
}
static void __attribute__((used)) b7_entry_E0B7(void) {
nmi_pc = 0xE0B7;
nmi_poll("b7_entry_E0B7");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE0BA;
nmi_poll("b7_entry_E0B7");
b7_entry_E0BA();
return;
}
static void __attribute__((used)) b7_entry_E0BA(void) {
nmi_pc = 0xE0BA;
nmi_poll("b7_entry_E0BA");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xE0BB;
nmi_poll("b7_entry_E0BA");
b7_entry_E0BB();
return;
}
static void __attribute__((used)) b7_entry_E0BB(void) {
nmi_pc = 0xE0BB;
nmi_poll("b7_entry_E0BB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_E0F3(); return; }
nmi_pc = 0xE0BD;
nmi_poll("b7_entry_E0BB");
b7_entry_E0BD();
return;
}
static void __attribute__((used)) b7_entry_E0BD(void) {
nmi_pc = 0xE0BD;
nmi_poll("b7_entry_E0BD");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xE0BF;
nmi_poll("b7_entry_E0BD");
{ uint8_t _m = 0xFB; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE0C1;
nmi_poll("b7_entry_E0BD");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xE0C4;
nmi_poll("b7_entry_E0BD");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE0C6;
nmi_poll("b7_entry_E0BD");
b7_LE0C6();
return;
}
static void __attribute__((used)) b7_LE0C6(void) {
b7_LE0C6_top:;
nmi_pc = 0xE0C6;
nmi_poll("b7_LE0C6");
A = RD((uint16_t)(0x30 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE0C8;
nmi_poll("b7_LE0C6");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE0CB;
nmi_poll("b7_LE0C6");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xE0CC;
nmi_poll("b7_LE0C6");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE0CE;
nmi_poll("b7_LE0C6");
cycles += 2;
nmi_pc = 0xE0C6;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LE0C6"); goto b7_LE0C6_top; }
nmi_pc = 0xE0D0;
nmi_poll("b7_LE0C6");
A = 0x23; setZN(A);
cycles += 2;
nmi_pc = 0xE0D2;
nmi_poll("b7_LE0C6");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE0D5;
nmi_poll("b7_LE0C6");
A = RD(0xDF); setZN(A);
cycles += 3;
nmi_pc = 0xE0D7;
nmi_poll("b7_LE0C6");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE0DA;
nmi_poll("b7_LE0C6");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE0DB;
nmi_poll("b7_LE0C6");
{ uint8_t _m = 0xC0; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE0DD;
nmi_poll("b7_LE0C6");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE0DE;
nmi_poll("b7_LE0C6");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE0E0;
nmi_poll("b7_LE0C6");
b7_LE0E0();
return;
}
static void __attribute__((used)) b7_LE0E0(void) {
b7_LE0E0_top:;
nmi_pc = 0xE0E0;
nmi_poll("b7_LE0E0");
A = RD((uint16_t)(0x70 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE0E2;
nmi_poll("b7_LE0E0");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE0E5;
nmi_poll("b7_LE0E0");
WR((uint16_t)(0x0108 + Y), A);
cycles += 5;
nmi_pc = 0xE0E8;
nmi_poll("b7_LE0E0");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE0E9;
nmi_poll("b7_LE0E0");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xE0EA;
nmi_poll("b7_LE0E0");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE0EC;
nmi_poll("b7_LE0E0");
cycles += 2;
nmi_pc = 0xE0E0;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LE0E0"); goto b7_LE0E0_top; }
nmi_pc = 0xE0EE;
nmi_poll("b7_LE0E0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE0F0;
nmi_poll("b7_LE0E0");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xE0F2;
nmi_poll("b7_LE0E0");
cycles += 6;
return;
nmi_pc = 0xE0F3;
nmi_poll("b7_LE0E0");
}
static void __attribute__((used)) b7_entry_E0F3(void) {
nmi_pc = 0xE0F3;
nmi_poll("b7_entry_E0F3");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xE0F5;
nmi_poll("b7_entry_E0F3");
b7_entry_E0F5();
return;
}
static void __attribute__((used)) b7_entry_E0F5(void) {
nmi_pc = 0xE0F5;
nmi_poll("b7_entry_E0F5");
{ uint8_t _m = 0x04; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE0F7;
nmi_poll("b7_entry_E0F5");
b7_entry_E0F7();
return;
}
static void __attribute__((used)) b7_entry_E0F7(void) {
nmi_pc = 0xE0F7;
nmi_poll("b7_entry_E0F7");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xE0FA;
nmi_poll("b7_entry_E0F7");
b7_entry_E0FA();
return;
}
static void __attribute__((used)) b7_entry_E0FA(void) {
nmi_pc = 0xE0FA;
nmi_poll("b7_entry_E0FA");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE0FC;
nmi_poll("b7_entry_E0FA");
b7_entry_E0FC();
return;
}
static void __attribute__((used)) b7_entry_E0FC(void) {
nmi_pc = 0xE0FC;
nmi_poll("b7_entry_E0FC");
A = RD((uint16_t)(0x30 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE0FE;
nmi_poll("b7_entry_E0FC");
b7_entry_E0FE();
return;
}
static void __attribute__((used)) b7_entry_E0FE(void) {
nmi_pc = 0xE0FE;
nmi_poll("b7_entry_E0FE");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE101;
nmi_poll("b7_entry_E0FE");
b7_entry_E101();
return;
}
static void __attribute__((used)) b7_entry_E101(void) {
nmi_pc = 0xE101;
nmi_poll("b7_entry_E101");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xE102;
nmi_poll("b7_entry_E101");
b7_entry_E102();
return;
}
static void __attribute__((used)) b7_entry_E102(void) {
nmi_pc = 0xE102;
nmi_poll("b7_entry_E102");
{ uint8_t _m = 0x1E; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE104;
nmi_poll("b7_entry_E102");
b7_entry_E104();
return;
}
static void __attribute__((used)) b7_entry_E104(void) {
nmi_pc = 0xE104;
nmi_poll("b7_entry_E104");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_entry_E0FC(); return; }
nmi_pc = 0xE106;
nmi_poll("b7_entry_E104");
b7_entry_E106();
return;
}
static void __attribute__((used)) b7_entry_E106(void) {
nmi_pc = 0xE106;
nmi_poll("b7_entry_E106");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE108;
nmi_poll("b7_entry_E106");
b7_entry_E108();
return;
}
static void __attribute__((used)) b7_entry_E108(void) {
nmi_pc = 0xE108;
nmi_poll("b7_entry_E108");
A = 0x23; setZN(A);
cycles += 2;
nmi_pc = 0xE10A;
nmi_poll("b7_entry_E108");
b7_entry_E10A();
return;
}
static void __attribute__((used)) b7_entry_E10A(void) {
nmi_pc = 0xE10A;
nmi_poll("b7_entry_E10A");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE10D;
nmi_poll("b7_entry_E10A");
b7_entry_E10D();
return;
}
static void __attribute__((used)) b7_entry_E10D(void) {
nmi_pc = 0xE10D;
nmi_poll("b7_entry_E10D");
A = RD(0xDF); setZN(A);
cycles += 3;
nmi_pc = 0xE10F;
nmi_poll("b7_entry_E10D");
b7_entry_E10F();
return;
}
static void __attribute__((used)) b7_entry_E10F(void) {
nmi_pc = 0xE10F;
nmi_poll("b7_entry_E10F");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE112;
nmi_poll("b7_entry_E10F");
b7_entry_E112();
return;
}
static void __attribute__((used)) b7_entry_E112(void) {
nmi_pc = 0xE112;
nmi_poll("b7_entry_E112");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE113;
nmi_poll("b7_entry_E112");
b7_entry_E113();
return;
}
static void __attribute__((used)) b7_entry_E113(void) {
nmi_pc = 0xE113;
nmi_poll("b7_entry_E113");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE115;
nmi_poll("b7_entry_E113");
b7_entry_E115();
return;
}
static void __attribute__((used)) b7_entry_E115(void) {
nmi_pc = 0xE115;
nmi_poll("b7_entry_E115");
WR(0xDF, A);
cycles += 3;
nmi_pc = 0xE117;
nmi_poll("b7_entry_E115");
b7_entry_E117();
return;
}
static void __attribute__((used)) b7_entry_E117(void) {
nmi_pc = 0xE117;
nmi_poll("b7_entry_E117");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE118;
nmi_poll("b7_entry_E117");
b7_entry_E118();
return;
}
static void __attribute__((used)) b7_entry_E118(void) {
nmi_pc = 0xE118;
nmi_poll("b7_entry_E118");
{ uint8_t _m = 0xC8; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE11A;
nmi_poll("b7_entry_E118");
b7_entry_E11A();
return;
}
static void __attribute__((used)) b7_entry_E11A(void) {
nmi_pc = 0xE11A;
nmi_poll("b7_entry_E11A");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE11B;
nmi_poll("b7_entry_E11A");
b7_entry_E11B();
return;
}
static void __attribute__((used)) b7_entry_E11B(void) {
nmi_pc = 0xE11B;
nmi_poll("b7_entry_E11B");
A = RD((uint16_t)(0x70 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE11D;
nmi_poll("b7_entry_E11B");
b7_entry_E11D();
return;
}
static void __attribute__((used)) b7_entry_E11D(void) {
nmi_pc = 0xE11D;
nmi_poll("b7_entry_E11D");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE120;
nmi_poll("b7_entry_E11D");
b7_entry_E120();
return;
}
static void __attribute__((used)) b7_entry_E120(void) {
nmi_pc = 0xE120;
nmi_poll("b7_entry_E120");
WR((uint16_t)(0x0108 + Y), A);
cycles += 5;
nmi_pc = 0xE123;
nmi_poll("b7_entry_E120");
b7_entry_E123();
return;
}
static void __attribute__((used)) b7_entry_E123(void) {
nmi_pc = 0xE123;
nmi_poll("b7_entry_E123");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xE124;
nmi_poll("b7_entry_E123");
b7_entry_E124();
return;
}
static void __attribute__((used)) b7_entry_E124(void) {
nmi_pc = 0xE124;
nmi_poll("b7_entry_E124");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE126;
nmi_poll("b7_entry_E124");
b7_entry_E126();
return;
}
static void __attribute__((used)) b7_entry_E126(void) {
nmi_pc = 0xE126;
nmi_poll("b7_entry_E126");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_E108(); return; }
nmi_pc = 0xE128;
nmi_poll("b7_entry_E126");
b7_entry_E128();
return;
}
static void __attribute__((used)) b7_entry_E128(void) {
nmi_pc = 0xE128;
nmi_poll("b7_entry_E128");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE12A;
nmi_poll("b7_entry_E128");
b7_entry_E12A();
return;
}
static void __attribute__((used)) b7_entry_E12A(void) {
nmi_pc = 0xE12A;
nmi_poll("b7_entry_E12A");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xE12C;
nmi_poll("b7_entry_E12A");
b7_entry_E12C();
return;
}
static void __attribute__((used)) b7_entry_E12C(void) {
nmi_pc = 0xE12C;
nmi_poll("b7_entry_E12C");
cycles += 6;
return;
nmi_pc = 0xE12D;
nmi_poll("b7_entry_E12C");
}
static void __attribute__((used)) b7_entry_E12D(void) {
nmi_pc = 0xE12D;
nmi_poll("b7_entry_E12D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE12F;
nmi_poll("b7_entry_E12D");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xE131;
nmi_poll("b7_entry_E12D");
nmi_poll("b7_entry_E12D");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x33; S = (uint8_t)(S - 1);
b7_entry_C088();
S = (uint8_t)(S + 2);
nmi_pc = 0xE134;
nmi_poll("b7_entry_E12D");
nmi_pc = 0xE134;
nmi_poll("b7_entry_E12D");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xE136;
nmi_poll("b7_entry_E12D");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE138;
nmi_poll("b7_entry_E12D");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xE13A;
nmi_poll("b7_entry_E12D");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xE13C;
nmi_poll("b7_entry_E12D");
{ uint8_t _m = 0xF8; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE13E;
nmi_poll("b7_entry_E12D");
WR(0xDA, A);
cycles += 3;
nmi_pc = 0xE140;
nmi_poll("b7_entry_E12D");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE142;
nmi_poll("b7_entry_E12D");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xE144;
nmi_poll("b7_entry_E12D");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xE146;
nmi_poll("b7_entry_E12D");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE148;
nmi_poll("b7_entry_E12D");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xE14A;
nmi_poll("b7_entry_E12D");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xE14C;
nmi_poll("b7_entry_E12D");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0xE14E;
nmi_poll("b7_entry_E12D");
{ uint8_t _v = (uint8_t)(RD(0xDB) - 1); WR(0xDB, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE150;
nmi_poll("b7_entry_E12D");
b7_LE150();
return;
}
static void __attribute__((used)) b7_LE150(void) {
b7_LE150_top:;
nmi_pc = 0xE150;
nmi_poll("b7_LE150");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xE152;
nmi_poll("b7_LE150");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE153;
nmi_poll("b7_LE150");
{ uint8_t _m = 0x07; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE155;
nmi_poll("b7_LE150");
WR(0xDA, A);
cycles += 3;
nmi_pc = 0xE157;
nmi_poll("b7_LE150");
A = RD(0xFD); setZN(A);
cycles += 3;
nmi_pc = 0xE159;
nmi_poll("b7_LE150");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE15A;
nmi_poll("b7_LE150");
{ uint8_t _m = 0x07; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE15C;
nmi_poll("b7_LE150");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xE15E;
nmi_poll("b7_LE150");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE160;
nmi_poll("b7_LE150");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xE162;
nmi_poll("b7_LE150");
nmi_poll("b7_LE150");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x64; S = (uint8_t)(S - 1);
b7_LDD69();
S = (uint8_t)(S + 2);
nmi_pc = 0xE165;
nmi_poll("b7_LE150");
nmi_pc = 0xE165;
nmi_poll("b7_LE150");
nmi_poll("b7_LE150");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x67; S = (uint8_t)(S - 1);
b7_entry_C000();
S = (uint8_t)(S + 2);
nmi_pc = 0xE168;
nmi_poll("b7_LE150");
nmi_pc = 0xE168;
nmi_poll("b7_LE150");
{ uint8_t _v = (uint8_t)(RD(0x1E) - 1); WR(0x1E, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE16A;
nmi_poll("b7_LE150");
cycles += 2;
nmi_pc = 0xE150;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LE150"); goto b7_LE150_top; }
nmi_pc = 0xE16C;
nmi_poll("b7_LE150");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xE16E;
nmi_poll("b7_LE150");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE16F;
nmi_poll("b7_LE150");
{ uint8_t _m = RD(0x1C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE171;
nmi_poll("b7_LE150");
WR(0xDA, A);
cycles += 3;
nmi_pc = 0xE173;
nmi_poll("b7_LE150");
A = RD(0xFD); setZN(A);
cycles += 3;
nmi_pc = 0xE175;
nmi_poll("b7_LE150");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE176;
nmi_poll("b7_LE150");
{ uint8_t _m = RD(0x1C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE178;
nmi_poll("b7_LE150");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xE17A;
nmi_poll("b7_LE150");
cycles += 6;
return;
nmi_pc = 0xE17B;
nmi_poll("b7_LE150");
}
static void __attribute__((used)) b7_entry_E17B(void) {
nmi_pc = 0xE17B;
nmi_poll("b7_entry_E17B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE17D;
nmi_poll("b7_entry_E17B");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xE17F;
nmi_poll("b7_entry_E17B");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xE181;
nmi_poll("b7_entry_E17B");
WR(0xE0, A);
cycles += 3;
nmi_pc = 0xE183;
nmi_poll("b7_entry_E17B");
WR(0x04C8, A);
cycles += 4;
nmi_pc = 0xE186;
nmi_poll("b7_entry_E17B");
nmi_poll("b7_entry_E17B");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x88; S = (uint8_t)(S - 1);
b7_entry_C0C7();
S = (uint8_t)(S + 2);
nmi_pc = 0xE189;
nmi_poll("b7_entry_E17B");
nmi_pc = 0xE189;
nmi_poll("b7_entry_E17B");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xE18B;
nmi_poll("b7_entry_E17B");
WR(0xD8, A);
cycles += 3;
nmi_pc = 0xE18D;
nmi_poll("b7_entry_E17B");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE18F;
nmi_poll("b7_entry_E17B");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xE191;
nmi_poll("b7_entry_E17B");
nmi_poll("b7_entry_E17B");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x93; S = (uint8_t)(S - 1);
b7_entry_C088();
S = (uint8_t)(S + 2);
nmi_pc = 0xE194;
nmi_poll("b7_entry_E17B");
nmi_pc = 0xE194;
nmi_poll("b7_entry_E17B");
A = 0x1D; setZN(A);
cycles += 2;
nmi_pc = 0xE196;
nmi_poll("b7_entry_E17B");
nmi_poll("b7_entry_E17B");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x98; S = (uint8_t)(S - 1);
b7_entry_C9BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xE199;
nmi_poll("b7_entry_E17B");
nmi_pc = 0xE199;
nmi_poll("b7_entry_E17B");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xE19B;
nmi_poll("b7_entry_E17B");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xE19D;
nmi_poll("b7_entry_E17B");
A = 0xE4; setZN(A);
cycles += 2;
nmi_pc = 0xE19F;
nmi_poll("b7_entry_E17B");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE1A1;
nmi_poll("b7_entry_E17B");
nmi_poll("b7_entry_E17B");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xA3; S = (uint8_t)(S - 1);
b7_entry_C144();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1A4;
nmi_poll("b7_entry_E17B");
nmi_pc = 0xE1A4;
nmi_poll("b7_entry_E17B");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xE1A7;
nmi_poll("b7_entry_E17B");
X = RD(0x04E7); setZN(X);
cycles += 4;
nmi_pc = 0xE1AA;
nmi_poll("b7_entry_E17B");
b7_LE1AA();
return;
}
static void __attribute__((used)) b7_LE1AA(void) {
b7_LE1AA_top:;
nmi_pc = 0xE1AA;
nmi_poll("b7_LE1AA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE1C0(); return; }
nmi_pc = 0xE1AC;
nmi_poll("b7_LE1AA");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xE1AE;
nmi_poll("b7_LE1AA");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE1B1;
nmi_poll("b7_LE1AA");
A = RD((uint16_t)(0xE3E0 + X)); setZN(A);
cycles += 4 + ((((0xE3E0 + X) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE1B4;
nmi_poll("b7_LE1AA");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE1B7;
nmi_poll("b7_LE1AA");
A = 0x27; setZN(A);
cycles += 2;
nmi_pc = 0xE1B9;
nmi_poll("b7_LE1AA");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE1BC;
nmi_poll("b7_LE1AA");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xE1BD;
nmi_poll("b7_LE1AA");
nmi_poll("b7_LE1AA");
cycles += 3;
goto b7_LE1AA_top;
nmi_pc = 0xE1C0;
nmi_poll("b7_LE1AA");
}
static void __attribute__((used)) b7_LE1C0(void) {
nmi_pc = 0xE1C0;
nmi_poll("b7_LE1C0");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xE1C3;
nmi_poll("b7_LE1C0");
X = RD(0x04E8); setZN(X);
cycles += 4;
nmi_pc = 0xE1C6;
nmi_poll("b7_LE1C0");
b7_LE1C6();
return;
}
static void __attribute__((used)) b7_LE1C6(void) {
b7_LE1C6_top:;
nmi_pc = 0xE1C6;
nmi_poll("b7_LE1C6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE1DC(); return; }
nmi_pc = 0xE1C8;
nmi_poll("b7_LE1C6");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xE1CA;
nmi_poll("b7_LE1C6");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE1CD;
nmi_poll("b7_LE1C6");
A = RD((uint16_t)(0xE3E8 + X)); setZN(A);
cycles += 4 + ((((0xE3E8 + X) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE1D0;
nmi_poll("b7_LE1C6");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE1D3;
nmi_poll("b7_LE1C6");
A = 0x27; setZN(A);
cycles += 2;
nmi_pc = 0xE1D5;
nmi_poll("b7_LE1C6");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE1D8;
nmi_poll("b7_LE1C6");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xE1D9;
nmi_poll("b7_LE1C6");
nmi_poll("b7_LE1C6");
cycles += 3;
goto b7_LE1C6_top;
nmi_pc = 0xE1DC;
nmi_poll("b7_LE1C6");
}
static void __attribute__((used)) b7_LE1DC(void) {
nmi_pc = 0xE1DC;
nmi_poll("b7_LE1DC");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xE1DF;
nmi_poll("b7_LE1DC");
X = RD(0x04E6); setZN(X);
cycles += 4;
nmi_pc = 0xE1E2;
nmi_poll("b7_LE1DC");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE1E4;
nmi_poll("b7_LE1DC");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LE202(); return; }
nmi_pc = 0xE1E6;
nmi_poll("b7_LE1DC");
A = RD((uint16_t)(0xE364 + X)); setZN(A);
cycles += 4 + ((((0xE364 + X) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE1E9;
nmi_poll("b7_LE1DC");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE1EA;
nmi_poll("b7_LE1DC");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE1EC;
nmi_poll("b7_LE1DC");
b7_LE1EC();
return;
}
static void __attribute__((used)) b7_LE1EC(void) {
b7_LE1EC_top:;
nmi_pc = 0xE1EC;
nmi_poll("b7_LE1EC");
A = RD((uint16_t)(0xE369 + X)); setZN(A);
cycles += 4 + ((((0xE369 + X) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE1EF;
nmi_poll("b7_LE1EC");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE1F2;
nmi_poll("b7_LE1EC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xE1F3;
nmi_poll("b7_LE1EC");
A = RD((uint16_t)(0xE369 + X)); setZN(A);
cycles += 4 + ((((0xE369 + X) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE1F6;
nmi_poll("b7_LE1EC");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE1F9;
nmi_poll("b7_LE1EC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xE1FA;
nmi_poll("b7_LE1EC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE1FC;
nmi_poll("b7_LE1EC");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE1FF;
nmi_poll("b7_LE1EC");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE200;
nmi_poll("b7_LE1EC");
cycles += 2;
nmi_pc = 0xE1EC;
if ((!(P & 0x02))) { cycles += 2; nmi_poll("b7_LE1EC"); goto b7_LE1EC_top; }
nmi_pc = 0xE202;
nmi_poll("b7_LE1EC");
b7_LE202();
return;
}
static void __attribute__((used)) b7_LE202(void) {
nmi_pc = 0xE202;
nmi_poll("b7_LE202");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xE205;
nmi_poll("b7_LE202");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE207;
nmi_poll("b7_LE202");
b7_LE207();
return;
}
static void __attribute__((used)) b7_LE207(void) {
b7_LE207_top:;
nmi_pc = 0xE207;
nmi_poll("b7_LE207");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xE208;
nmi_poll("b7_LE207");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE209;
nmi_poll("b7_LE207");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE20A;
nmi_poll("b7_LE207");
A = RD((uint16_t)(0xE352 + Y)); setZN(A);
cycles += 4 + ((((0xE352 + Y) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE20D;
nmi_poll("b7_LE207");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE210;
nmi_poll("b7_LE207");
A = RD((uint16_t)(0xE353 + Y)); setZN(A);
cycles += 4 + ((((0xE353 + Y) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE213;
nmi_poll("b7_LE207");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xE216;
nmi_poll("b7_LE207");
A = RD((uint16_t)(0x015C + X)); setZN(A);
cycles += 4 + ((((0x15C + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xE219;
nmi_poll("b7_LE207");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE21A;
nmi_poll("b7_LE207");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE21C;
nmi_poll("b7_LE207");
nmi_poll("b7_LE207");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x1E; S = (uint8_t)(S - 1);
b7_entry_E32F();
S = (uint8_t)(S + 2);
nmi_pc = 0xE21F;
nmi_poll("b7_LE207");
nmi_pc = 0xE21F;
nmi_poll("b7_LE207");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xE220;
nmi_poll("b7_LE207");
{ uint8_t _m = 0x09; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE222;
nmi_poll("b7_LE207");
cycles += 2;
nmi_pc = 0xE207;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LE207"); goto b7_LE207_top; }
nmi_pc = 0xE224;
nmi_poll("b7_LE207");
nmi_poll("b7_LE207");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x26; S = (uint8_t)(S - 1);
b7_entry_C091();
S = (uint8_t)(S + 2);
nmi_pc = 0xE227;
nmi_poll("b7_LE207");
nmi_pc = 0xE227;
nmi_poll("b7_LE207");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE229;
nmi_poll("b7_LE207");
WR(0xF5, A);
cycles += 3;
nmi_pc = 0xE22B;
nmi_poll("b7_LE207");
b7_entry_E22B();
return;
}
static void __attribute__((used)) b7_entry_E22B(void) {
nmi_pc = 0xE22B;
nmi_poll("b7_entry_E22B");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xE22D;
nmi_poll("b7_entry_E22B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE22E;
nmi_poll("b7_entry_E22B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE22F;
nmi_poll("b7_entry_E22B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE230;
nmi_poll("b7_entry_E22B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE231;
nmi_poll("b7_entry_E22B");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE233;
nmi_poll("b7_entry_E22B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE234;
nmi_poll("b7_entry_E22B");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE236;
nmi_poll("b7_entry_E22B");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xE238;
nmi_poll("b7_entry_E22B");
nmi_poll("b7_entry_E22B");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x3A; S = (uint8_t)(S - 1);
b7_entry_C000();
S = (uint8_t)(S + 2);
nmi_pc = 0xE23B;
nmi_poll("b7_entry_E22B");
nmi_pc = 0xE23B;
nmi_poll("b7_entry_E22B");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xE23D;
nmi_poll("b7_entry_E22B");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE23F;
nmi_poll("b7_entry_E22B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE243(); return; }
nmi_pc = 0xE241;
nmi_poll("b7_entry_E22B");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xE243;
nmi_poll("b7_entry_E22B");
b7_LE243();
return;
}
static void __attribute__((used)) b7_LE243(void) {
nmi_pc = 0xE243;
nmi_poll("b7_LE243");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xE245;
nmi_poll("b7_LE243");
nmi_poll("b7_LE243");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x47; S = (uint8_t)(S - 1);
b7_entry_D29F();
S = (uint8_t)(S + 2);
nmi_pc = 0xE248;
nmi_poll("b7_LE243");
nmi_pc = 0xE248;
nmi_poll("b7_LE243");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xE24A;
nmi_poll("b7_LE243");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE24C;
nmi_poll("b7_LE243");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE251(); return; }
nmi_pc = 0xE24E;
nmi_poll("b7_LE243");
nmi_poll("b7_LE243");
cycles += 3;
b7_entry_E2F3(); return;
nmi_pc = 0xE251;
nmi_poll("b7_LE243");
}
static void __attribute__((used)) b7_LE251(void) {
nmi_pc = 0xE251;
nmi_poll("b7_LE251");
A = RD(0x04E8); setZN(A);
cycles += 4;
nmi_pc = 0xE254;
nmi_poll("b7_LE251");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE269(); return; }
nmi_pc = 0xE256;
nmi_poll("b7_LE251");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xE258;
nmi_poll("b7_LE251");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE25A;
nmi_poll("b7_LE251");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE269(); return; }
nmi_pc = 0xE25C;
nmi_poll("b7_LE251");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0xE25E;
nmi_poll("b7_LE251");
nmi_poll("b7_LE251");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x60; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xE261;
nmi_poll("b7_LE251");
nmi_pc = 0xE261;
nmi_poll("b7_LE251");
A = RD(0x015B); setZN(A);
cycles += 4;
nmi_pc = 0xE264;
nmi_poll("b7_LE251");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE266;
nmi_poll("b7_LE251");
WR(0x015B, A);
cycles += 4;
nmi_pc = 0xE269;
nmi_poll("b7_LE251");
b7_LE269();
return;
}
static void __attribute__((used)) b7_LE269(void) {
nmi_pc = 0xE269;
nmi_poll("b7_LE269");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xE26B;
nmi_poll("b7_LE269");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE26D;
nmi_poll("b7_LE269");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE276(); return; }
nmi_pc = 0xE26F;
nmi_poll("b7_LE269");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xE271;
nmi_poll("b7_LE269");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE273;
nmi_poll("b7_LE269");
nmi_poll("b7_LE269");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x75; S = (uint8_t)(S - 1);
b7_entry_E307();
S = (uint8_t)(S + 2);
nmi_pc = 0xE276;
nmi_poll("b7_LE269");
nmi_pc = 0xE276;
nmi_poll("b7_LE269");
b7_LE276();
return;
}
static void __attribute__((used)) b7_LE276(void) {
nmi_pc = 0xE276;
nmi_poll("b7_LE276");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xE278;
nmi_poll("b7_LE276");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE27A;
nmi_poll("b7_LE276");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE283(); return; }
nmi_pc = 0xE27C;
nmi_poll("b7_LE276");
A = 0xFD; setZN(A);
cycles += 2;
nmi_pc = 0xE27E;
nmi_poll("b7_LE276");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE280;
nmi_poll("b7_LE276");
nmi_poll("b7_LE276");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x82; S = (uint8_t)(S - 1);
b7_entry_E307();
S = (uint8_t)(S + 2);
nmi_pc = 0xE283;
nmi_poll("b7_LE276");
nmi_pc = 0xE283;
nmi_poll("b7_LE276");
b7_LE283();
return;
}
static void __attribute__((used)) b7_LE283(void) {
nmi_pc = 0xE283;
nmi_poll("b7_LE283");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xE285;
nmi_poll("b7_LE283");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE287;
nmi_poll("b7_LE283");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE290(); return; }
nmi_pc = 0xE289;
nmi_poll("b7_LE283");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE28B;
nmi_poll("b7_LE283");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE28D;
nmi_poll("b7_LE283");
nmi_poll("b7_LE283");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x8F; S = (uint8_t)(S - 1);
b7_entry_E307();
S = (uint8_t)(S + 2);
nmi_pc = 0xE290;
nmi_poll("b7_LE283");
nmi_pc = 0xE290;
nmi_poll("b7_LE283");
b7_LE290();
return;
}
static void __attribute__((used)) b7_LE290(void) {
nmi_pc = 0xE290;
nmi_poll("b7_LE290");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xE292;
nmi_poll("b7_LE290");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE294;
nmi_poll("b7_LE290");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE29D(); return; }
nmi_pc = 0xE296;
nmi_poll("b7_LE290");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE298;
nmi_poll("b7_LE290");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE29A;
nmi_poll("b7_LE290");
nmi_poll("b7_LE290");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x9C; S = (uint8_t)(S - 1);
b7_entry_E307();
S = (uint8_t)(S + 2);
nmi_pc = 0xE29D;
nmi_poll("b7_LE290");
nmi_pc = 0xE29D;
nmi_poll("b7_LE290");
b7_LE29D();
return;
}
static void __attribute__((used)) b7_LE29D(void) {
nmi_pc = 0xE29D;
nmi_poll("b7_LE29D");
A = 0x50; setZN(A);
cycles += 2;
nmi_pc = 0xE29F;
nmi_poll("b7_LE29D");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE2A1;
nmi_poll("b7_LE29D");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE2A3;
nmi_poll("b7_LE29D");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE2A5;
nmi_poll("b7_LE29D");
b7_entry_E2A5();
return;
}
static void __attribute__((used)) b7_entry_E2A5(void) {
nmi_pc = 0xE2A5;
nmi_poll("b7_entry_E2A5");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE2A7;
nmi_poll("b7_entry_E2A5");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xE2A9;
nmi_poll("b7_entry_E2A5");
A = 0xE3; setZN(A);
cycles += 2;
nmi_pc = 0xE2AB;
nmi_poll("b7_entry_E2A5");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xE2AD;
nmi_poll("b7_entry_E2A5");
X = RD(0x04EB); setZN(X);
cycles += 4;
nmi_pc = 0xE2B0;
nmi_poll("b7_entry_E2A5");
A = RD((uint16_t)(0xE3F6 + X)); setZN(A);
cycles += 4 + ((((0xE3F6 + X) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE2B3;
nmi_poll("b7_entry_E2A5");
WR(0x0151, A);
cycles += 4;
nmi_pc = 0xE2B6;
nmi_poll("b7_entry_E2A5");
A = RD((uint16_t)(0xE3ED + X)); setZN(A);
cycles += 4 + ((((0xE3ED + X) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE2B9;
nmi_poll("b7_entry_E2A5");
WR(0x0153, A);
cycles += 4;
nmi_pc = 0xE2BC;
nmi_poll("b7_entry_E2A5");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE2BE;
nmi_poll("b7_entry_E2A5");
WR(0x0152, A);
cycles += 4;
nmi_pc = 0xE2C1;
nmi_poll("b7_entry_E2A5");
WR(0x0154, A);
cycles += 4;
nmi_pc = 0xE2C4;
nmi_poll("b7_entry_E2A5");
WR(0x0155, A);
cycles += 4;
nmi_pc = 0xE2C7;
nmi_poll("b7_entry_E2A5");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xE2C9;
nmi_poll("b7_entry_E2A5");
nmi_poll("b7_entry_E2A5");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0xCB; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xE2CC;
nmi_poll("b7_entry_E2A5");
nmi_pc = 0xE2CC;
nmi_poll("b7_entry_E2A5");
A = 0x56; setZN(A);
cycles += 2;
nmi_pc = 0xE2CE;
nmi_poll("b7_entry_E2A5");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE2D0;
nmi_poll("b7_entry_E2A5");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE2D2;
nmi_poll("b7_entry_E2A5");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE2D4;
nmi_poll("b7_entry_E2A5");
A = 0x32; setZN(A);
cycles += 2;
nmi_pc = 0xE2D6;
nmi_poll("b7_entry_E2A5");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xE2D8;
nmi_poll("b7_entry_E2A5");
A = 0xE4; setZN(A);
cycles += 2;
nmi_pc = 0xE2DA;
nmi_poll("b7_entry_E2A5");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xE2DC;
nmi_poll("b7_entry_E2A5");
A = 0x27; setZN(A);
cycles += 2;
nmi_pc = 0xE2DE;
nmi_poll("b7_entry_E2A5");
WR(0x0157, A);
cycles += 4;
nmi_pc = 0xE2E1;
nmi_poll("b7_entry_E2A5");
A = 0x94; setZN(A);
cycles += 2;
nmi_pc = 0xE2E3;
nmi_poll("b7_entry_E2A5");
WR(0x0159, A);
cycles += 4;
nmi_pc = 0xE2E6;
nmi_poll("b7_entry_E2A5");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE2E8;
nmi_poll("b7_entry_E2A5");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xE2EA;
nmi_poll("b7_entry_E2A5");
nmi_poll("b7_entry_E2A5");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0xEC; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xE2ED;
nmi_poll("b7_entry_E2A5");
nmi_pc = 0xE2ED;
nmi_poll("b7_entry_E2A5");
nmi_poll("b7_entry_E2A5");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0xEF; S = (uint8_t)(S - 1);
b7_entry_C0CC();
S = (uint8_t)(S + 2);
nmi_pc = 0xE2F0;
nmi_poll("b7_entry_E2A5");
nmi_pc = 0xE2F0;
nmi_poll("b7_entry_E2A5");
b7_entry_E2F0();
return;
}
static void __attribute__((used)) b7_entry_E2F0(void) {
nmi_pc = 0xE2F0;
nmi_poll("b7_entry_E2F0");
nmi_poll("b7_entry_E2F0");
cycles += 3;
b7_entry_E22B(); return;
nmi_pc = 0xE2F3;
nmi_poll("b7_entry_E2F0");
}
static void __attribute__((used)) b7_entry_E2F3(void) {
nmi_pc = 0xE2F3;
nmi_poll("b7_entry_E2F3");
nmi_poll("b7_entry_E2F3");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0xF5; S = (uint8_t)(S - 1);
b7_entry_C0C7();
S = (uint8_t)(S + 2);
nmi_pc = 0xE2F6;
nmi_poll("b7_entry_E2F3");
nmi_pc = 0xE2F6;
nmi_poll("b7_entry_E2F3");
nmi_poll("b7_entry_E2F3");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0xF8; S = (uint8_t)(S - 1);
b7_entry_C088();
S = (uint8_t)(S + 2);
nmi_pc = 0xE2F9;
nmi_poll("b7_entry_E2F3");
nmi_pc = 0xE2F9;
nmi_poll("b7_entry_E2F3");
cycles += 6;
return;
nmi_pc = 0xE2FA;
nmi_poll("b7_entry_E2F3");
}
static void __attribute__((used)) b7_entry_E2FA(void) {
nmi_pc = 0xE2FA;
nmi_poll("b7_entry_E2FA");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0xE2FC;
nmi_poll("b7_entry_E2FA");
nmi_poll("b7_entry_E2FA");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0xFE; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xE2FF;
nmi_poll("b7_entry_E2FA");
nmi_pc = 0xE2FF;
nmi_poll("b7_entry_E2FA");
X = RD(0x04EB); setZN(X);
cycles += 4;
nmi_pc = 0xE302;
nmi_poll("b7_entry_E2FA");
A = RD((uint16_t)(0x015C + X)); setZN(A);
cycles += 4 + ((((0x15C + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xE305;
nmi_poll("b7_entry_E2FA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE32E(); return; }
nmi_pc = 0xE307;
nmi_poll("b7_entry_E2FA");
b7_entry_E307();
return;
}
static void __attribute__((used)) b7_entry_E307(void) {
nmi_pc = 0xE307;
nmi_poll("b7_entry_E307");
A = RD(0x04EB); setZN(A);
cycles += 4;
nmi_pc = 0xE30A;
nmi_poll("b7_entry_E307");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE30B;
nmi_poll("b7_entry_E307");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE30D;
nmi_poll("b7_entry_E307");
WR(0x04EB, A);
cycles += 4;
nmi_pc = 0xE310;
nmi_poll("b7_entry_E307");
A = RD(0x04EB); setZN(A);
cycles += 4;
nmi_pc = 0xE313;
nmi_poll("b7_entry_E307");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LE31E(); return; }
nmi_pc = 0xE315;
nmi_poll("b7_entry_E307");
A = RD(0x04EB); setZN(A);
cycles += 4;
nmi_pc = 0xE318;
nmi_poll("b7_entry_E307");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE319;
nmi_poll("b7_entry_E307");
{ uint8_t _m = 0x09; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE31B;
nmi_poll("b7_entry_E307");
WR(0x04EB, A);
cycles += 4;
nmi_pc = 0xE31E;
nmi_poll("b7_entry_E307");
b7_LE31E();
return;
}
static void __attribute__((used)) b7_LE31E(void) {
nmi_pc = 0xE31E;
nmi_poll("b7_LE31E");
{ uint8_t _m = 0x09; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE320;
nmi_poll("b7_LE31E");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_entry_E2FA(); return; }
nmi_pc = 0xE322;
nmi_poll("b7_LE31E");
A = RD(0x04EB); setZN(A);
cycles += 4;
nmi_pc = 0xE325;
nmi_poll("b7_LE31E");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE326;
nmi_poll("b7_LE31E");
{ uint8_t _m = 0x09; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE328;
nmi_poll("b7_LE31E");
WR(0x04EB, A);
cycles += 4;
nmi_pc = 0xE32B;
nmi_poll("b7_LE31E");
nmi_poll("b7_LE31E");
cycles += 3;
b7_entry_E2FA(); return;
nmi_pc = 0xE32E;
nmi_poll("b7_LE31E");
}
static void __attribute__((used)) b7_LE32E(void) {
nmi_pc = 0xE32E;
nmi_poll("b7_LE32E");
cycles += 6;
return;
nmi_pc = 0xE32F;
nmi_poll("b7_LE32E");
}
static void __attribute__((used)) b7_entry_E32F(void) {
nmi_pc = 0xE32F;
nmi_poll("b7_entry_E32F");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE331;
nmi_poll("b7_entry_E32F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE349(); return; }
nmi_pc = 0xE333;
nmi_poll("b7_entry_E32F");
Y = 0x60; setZN(Y);
cycles += 2;
nmi_pc = 0xE335;
nmi_poll("b7_entry_E32F");
b7_entry_E335();
return;
}
static void __attribute__((used)) b7_entry_E335(void) {
b7_entry_E335_top:;
nmi_pc = 0xE335;
nmi_poll("b7_entry_E335");
{ uint8_t _m = 0x0A; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE337;
nmi_poll("b7_entry_E335");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE33F(); return; }
nmi_pc = 0xE339;
nmi_poll("b7_entry_E335");
{ uint8_t _m = 0x0A; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE33B;
nmi_poll("b7_entry_E335");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE33C;
nmi_poll("b7_entry_E335");
nmi_poll("b7_entry_E335");
cycles += 3;
goto b7_entry_E335_top;
nmi_pc = 0xE33F;
nmi_poll("b7_entry_E335");
}
static void __attribute__((used)) b7_LE33F(void) {
nmi_pc = 0xE33F;
nmi_poll("b7_LE33F");
WR(0x2007, Y);
cycles += 4;
nmi_pc = 0xE342;
nmi_poll("b7_LE33F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE343;
nmi_poll("b7_LE33F");
{ uint8_t _m = 0x60; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE345;
nmi_poll("b7_LE33F");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE348;
nmi_poll("b7_LE33F");
cycles += 6;
return;
nmi_pc = 0xE349;
nmi_poll("b7_LE33F");
}
static void __attribute__((used)) b7_LE349(void) {
nmi_pc = 0xE349;
nmi_poll("b7_LE349");
A = 0x5B; setZN(A);
cycles += 2;
nmi_pc = 0xE34B;
nmi_poll("b7_LE349");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE34E;
nmi_poll("b7_LE349");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xE351;
nmi_poll("b7_LE349");
cycles += 6;
return;
nmi_pc = 0xE352;
nmi_poll("b7_LE349");
}
static void __attribute__((used)) b7_entry_E840(void) {
nmi_pc = 0xE840;
nmi_poll("b7_entry_E840");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE842;
nmi_poll("b7_entry_E840");
WR(0xD6, A);
cycles += 3;
nmi_pc = 0xE844;
nmi_poll("b7_entry_E840");
b7_LE844();
return;
}
static void __attribute__((used)) b7_LE844(void) {
nmi_pc = 0xE844;
nmi_poll("b7_LE844");
A = RD(0xD6); setZN(A);
cycles += 3;
nmi_pc = 0xE846;
nmi_poll("b7_LE844");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE847;
nmi_poll("b7_LE844");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE848;
nmi_poll("b7_LE844");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE849;
nmi_poll("b7_LE844");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE84A;
nmi_poll("b7_LE844");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE84B;
nmi_poll("b7_LE844");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE84E;
nmi_poll("b7_LE844");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE868(); return; }
nmi_pc = 0xE850;
nmi_poll("b7_LE844");
A = RD((uint16_t)(0x0406 + X)); setZN(A);
cycles += 4 + ((((0x406 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE853;
nmi_poll("b7_LE844");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE855;
nmi_poll("b7_LE844");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE85D(); return; }
nmi_pc = 0xE857;
nmi_poll("b7_LE844");
nmi_poll("b7_LE844");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x59; S = (uint8_t)(S - 1);
b7_entry_E871();
S = (uint8_t)(S + 2);
nmi_pc = 0xE85A;
nmi_poll("b7_LE844");
nmi_pc = 0xE85A;
nmi_poll("b7_LE844");
nmi_poll("b7_LE844");
cycles += 3;
b7_LE868(); return;
nmi_pc = 0xE85D;
nmi_poll("b7_LE844");
}
static void __attribute__((used)) b7_LE85D(void) {
nmi_pc = 0xE85D;
nmi_poll("b7_LE85D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE865(); return; }
nmi_pc = 0xE85F;
nmi_poll("b7_LE85D");
nmi_poll("b7_LE85D");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x61; S = (uint8_t)(S - 1);
b7_LEA10();
S = (uint8_t)(S + 2);
nmi_pc = 0xE862;
nmi_poll("b7_LE85D");
nmi_pc = 0xE862;
nmi_poll("b7_LE85D");
nmi_poll("b7_LE85D");
cycles += 3;
b7_LE868(); return;
nmi_pc = 0xE865;
nmi_poll("b7_LE85D");
}
static void __attribute__((used)) b7_LE865(void) {
nmi_pc = 0xE865;
nmi_poll("b7_LE865");
nmi_poll("b7_LE865");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x67; S = (uint8_t)(S - 1);
b7_LE97B();
S = (uint8_t)(S + 2);
nmi_pc = 0xE868;
nmi_poll("b7_LE865");
nmi_pc = 0xE868;
nmi_poll("b7_LE865");
b7_LE868();
return;
}
static void __attribute__((used)) b7_LE868(void) {
nmi_pc = 0xE868;
nmi_poll("b7_LE868");
{ uint8_t _v = (uint8_t)(RD(0xD6) + 1); WR(0xD6, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE86A;
nmi_poll("b7_LE868");
A = RD(0xD6); setZN(A);
cycles += 3;
nmi_pc = 0xE86C;
nmi_poll("b7_LE868");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE86E;
nmi_poll("b7_LE868");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE844(); return; }
nmi_pc = 0xE870;
nmi_poll("b7_LE868");
cycles += 6;
return;
nmi_pc = 0xE871;
nmi_poll("b7_LE868");
}
static void __attribute__((used)) b7_entry_E871(void) {
nmi_pc = 0xE871;
nmi_poll("b7_entry_E871");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xE873;
nmi_poll("b7_entry_E871");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE899(); return; }
nmi_pc = 0xE875;
nmi_poll("b7_entry_E871");
WR(0x10, X);
cycles += 3;
nmi_pc = 0xE877;
nmi_poll("b7_entry_E871");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xE879;
nmi_poll("b7_entry_E871");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE87B;
nmi_poll("b7_entry_E871");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xE87D;
nmi_poll("b7_entry_E871");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xE87F;
nmi_poll("b7_entry_E871");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xE881;
nmi_poll("b7_entry_E871");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xE883;
nmi_poll("b7_entry_E871");
nmi_poll("b7_entry_E871");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x85; S = (uint8_t)(S - 1);
b7_entry_D1C3();
S = (uint8_t)(S + 2);
nmi_pc = 0xE886;
nmi_poll("b7_entry_E871");
nmi_pc = 0xE886;
nmi_poll("b7_entry_E871");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE888;
nmi_poll("b7_entry_E871");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE899(); return; }
nmi_pc = 0xE88A;
nmi_poll("b7_entry_E871");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xE88C;
nmi_poll("b7_entry_E871");
nmi_poll("b7_entry_E871");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x8E; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xE88F;
nmi_poll("b7_entry_E871");
nmi_pc = 0xE88F;
nmi_poll("b7_entry_E871");
A = RD(0xD6); setZN(A);
cycles += 3;
nmi_pc = 0xE891;
nmi_poll("b7_entry_E871");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE892;
nmi_poll("b7_entry_E871");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE893;
nmi_poll("b7_entry_E871");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE894;
nmi_poll("b7_entry_E871");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE895;
nmi_poll("b7_entry_E871");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE896;
nmi_poll("b7_entry_E871");
nmi_poll("b7_entry_E871");
cycles += 3;
b7_entry_EB39(); return;
nmi_pc = 0xE899;
nmi_poll("b7_entry_E871");
}
static void __attribute__((used)) b7_LE899(void) {
nmi_pc = 0xE899;
nmi_poll("b7_LE899");
A = RD(0xD6); setZN(A);
cycles += 3;
nmi_pc = 0xE89B;
nmi_poll("b7_LE899");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE89C;
nmi_poll("b7_LE899");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE89D;
nmi_poll("b7_LE899");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE89E;
nmi_poll("b7_LE899");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE89F;
nmi_poll("b7_LE899");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE8A0;
nmi_poll("b7_LE899");
A = RD((uint16_t)(0x0406 + X)); setZN(A);
cycles += 4 + ((((0x406 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE8A3;
nmi_poll("b7_LE899");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE8A4;
nmi_poll("b7_LE899");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0400 + X)) + 1); WR((uint16_t)(0x0400 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xE8A7;
nmi_poll("b7_LE899");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE8AA;
nmi_poll("b7_LE899");
{ uint8_t _m = RD((uint16_t)(0xEF09 + Y)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0xEF09 + Y) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xE8AD;
nmi_poll("b7_LE899");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE8B2(); return; }
nmi_pc = 0xE8AF;
nmi_poll("b7_LE899");
nmi_poll("b7_LE899");
cycles += 3;
b7_entry_EB39(); return;
nmi_pc = 0xE8B2;
nmi_poll("b7_LE899");
}
static void __attribute__((used)) b7_LE8B2(void) {
nmi_pc = 0xE8B2;
nmi_poll("b7_LE8B2");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE8B4;
nmi_poll("b7_LE8B2");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE8B6;
nmi_poll("b7_LE8B2");
A = RD((uint16_t)(0x0406 + X)); setZN(A);
cycles += 4 + ((((0x406 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE8B9;
nmi_poll("b7_LE8B2");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE8BA;
nmi_poll("b7_LE8B2");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE8BB;
nmi_poll("b7_LE8B2");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE8BC;
nmi_poll("b7_LE8B2");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE8BD;
nmi_poll("b7_LE8B2");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE8BF;
nmi_poll("b7_LE8B2");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE8C0;
nmi_poll("b7_LE8B2");
A = RD((uint16_t)(0x0407 + X)); setZN(A);
cycles += 4 + ((((0x407 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE8C3;
nmi_poll("b7_LE8B2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE8D2(); return; }
nmi_pc = 0xE8C5;
nmi_poll("b7_LE8B2");
A = RD((uint16_t)(0xEF91 + Y)); setZN(A);
cycles += 4 + ((((0xEF91 + Y) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xE8C8;
nmi_poll("b7_LE8B2");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE8CA;
nmi_poll("b7_LE8B2");
A = RD((uint16_t)(0xEF11 + Y)); setZN(A);
cycles += 4 + ((((0xEF11 + Y) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xE8CD;
nmi_poll("b7_LE8B2");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE8CF;
nmi_poll("b7_LE8B2");
nmi_poll("b7_LE8B2");
cycles += 3;
b7_entry_E904(); return;
nmi_pc = 0xE8D2;
nmi_poll("b7_LE8B2");
}
static void __attribute__((used)) b7_LE8D2(void) {
nmi_pc = 0xE8D2;
nmi_poll("b7_LE8D2");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE8D4;
nmi_poll("b7_LE8D2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE8E6(); return; }
nmi_pc = 0xE8D6;
nmi_poll("b7_LE8D2");
A = RD((uint16_t)(0xEF91 + Y)); setZN(A);
cycles += 4 + ((((0xEF91 + Y) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xE8D9;
nmi_poll("b7_LE8D2");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE8DB;
nmi_poll("b7_LE8D2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE8DD;
nmi_poll("b7_LE8D2");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE8DE;
nmi_poll("b7_LE8D2");
{ uint8_t _m = RD((uint16_t)(0xEF11 + Y)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEF11 + Y) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xE8E1;
nmi_poll("b7_LE8D2");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE8E3;
nmi_poll("b7_LE8D2");
nmi_poll("b7_LE8D2");
cycles += 3;
b7_entry_E904(); return;
nmi_pc = 0xE8E6;
nmi_poll("b7_LE8D2");
}
static void __attribute__((used)) b7_LE8E6(void) {
nmi_pc = 0xE8E6;
nmi_poll("b7_LE8E6");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE8E8;
nmi_poll("b7_LE8E6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE8F7(); return; }
nmi_pc = 0xE8EA;
nmi_poll("b7_LE8E6");
A = RD((uint16_t)(0xEF91 + Y)); setZN(A);
cycles += 4 + ((((0xEF91 + Y) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xE8ED;
nmi_poll("b7_LE8E6");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE8EF;
nmi_poll("b7_LE8E6");
A = RD((uint16_t)(0xEF11 + Y)); setZN(A);
cycles += 4 + ((((0xEF11 + Y) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xE8F2;
nmi_poll("b7_LE8E6");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE8F4;
nmi_poll("b7_LE8E6");
nmi_poll("b7_LE8E6");
cycles += 3;
b7_entry_E904(); return;
nmi_pc = 0xE8F7;
nmi_poll("b7_LE8E6");
}
static void __attribute__((used)) b7_LE8F7(void) {
nmi_pc = 0xE8F7;
nmi_poll("b7_LE8F7");
A = RD((uint16_t)(0xEF91 + Y)); setZN(A);
cycles += 4 + ((((0xEF91 + Y) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xE8FA;
nmi_poll("b7_LE8F7");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE8FC;
nmi_poll("b7_LE8F7");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE8FE;
nmi_poll("b7_LE8F7");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE8FF;
nmi_poll("b7_LE8F7");
{ uint8_t _m = RD((uint16_t)(0xEF11 + Y)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEF11 + Y) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xE902;
nmi_poll("b7_LE8F7");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE904;
nmi_poll("b7_LE8F7");
b7_entry_E904();
return;
}
static void __attribute__((used)) b7_entry_E904(void) {
nmi_pc = 0xE904;
nmi_poll("b7_entry_E904");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE906;
nmi_poll("b7_entry_E904");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xE908;
nmi_poll("b7_entry_E904");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LE90B(); return; }
nmi_pc = 0xE90A;
nmi_poll("b7_entry_E904");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE90B;
nmi_poll("b7_entry_E904");
b7_LE90B();
return;
}
static void __attribute__((used)) b7_LE90B(void) {
nmi_pc = 0xE90B;
nmi_poll("b7_LE90B");
WR(0x12, Y);
cycles += 3;
nmi_pc = 0xE90D;
nmi_poll("b7_LE90B");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE90F;
nmi_poll("b7_LE90B");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0xE911;
nmi_poll("b7_LE90B");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LE914(); return; }
nmi_pc = 0xE913;
nmi_poll("b7_LE90B");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE914;
nmi_poll("b7_LE90B");
b7_LE914();
return;
}
static void __attribute__((used)) b7_LE914(void) {
nmi_pc = 0xE914;
nmi_poll("b7_LE914");
WR(0x13, Y);
cycles += 3;
nmi_pc = 0xE916;
nmi_poll("b7_LE914");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE919;
nmi_poll("b7_LE914");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE91A;
nmi_poll("b7_LE914");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE91C;
nmi_poll("b7_LE914");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0xE91F;
nmi_poll("b7_LE914");
A = RD((uint16_t)(0x040A + X)); setZN(A);
cycles += 4 + ((((0x40A + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE922;
nmi_poll("b7_LE914");
{ uint8_t _m = RD(0x12); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE924;
nmi_poll("b7_LE914");
WR((uint16_t)(0x040A + X), A);
cycles += 5;
nmi_pc = 0xE927;
nmi_poll("b7_LE914");
A = RD((uint16_t)(0x040B + X)); setZN(A);
cycles += 4 + ((((0x40B + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE92A;
nmi_poll("b7_LE914");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE92B;
nmi_poll("b7_LE914");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE92D;
nmi_poll("b7_LE914");
WR((uint16_t)(0x040B + X), A);
cycles += 5;
nmi_pc = 0xE930;
nmi_poll("b7_LE914");
A = RD((uint16_t)(0x040C + X)); setZN(A);
cycles += 4 + ((((0x40C + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE933;
nmi_poll("b7_LE914");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE935;
nmi_poll("b7_LE914");
WR((uint16_t)(0x040C + X), A);
cycles += 5;
nmi_pc = 0xE938;
nmi_poll("b7_LE914");
WR(0x10, X);
cycles += 3;
nmi_pc = 0xE93A;
nmi_poll("b7_LE914");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xE93C;
nmi_poll("b7_LE914");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE93E;
nmi_poll("b7_LE914");
A = 0x88; setZN(A);
cycles += 2;
nmi_pc = 0xE940;
nmi_poll("b7_LE914");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xE942;
nmi_poll("b7_LE914");
A = 0xEE; setZN(A);
cycles += 2;
nmi_pc = 0xE944;
nmi_poll("b7_LE914");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xE946;
nmi_poll("b7_LE914");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE949;
nmi_poll("b7_LE914");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE94A;
nmi_poll("b7_LE914");
{ uint8_t _m = RD(0xDC); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE94C;
nmi_poll("b7_LE914");
WR((uint16_t)(0x0401 + X), A);
cycles += 5;
nmi_pc = 0xE94F;
nmi_poll("b7_LE914");
A = RD((uint16_t)(0x040A + X)); setZN(A);
cycles += 4 + ((((0x40A + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE952;
nmi_poll("b7_LE914");
{ uint8_t _m = RD(0xDD); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE954;
nmi_poll("b7_LE914");
WR((uint16_t)(0x0402 + X), A);
cycles += 5;
nmi_pc = 0xE957;
nmi_poll("b7_LE914");
A = RD((uint16_t)(0x040B + X)); setZN(A);
cycles += 4 + ((((0x40B + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE95A;
nmi_poll("b7_LE914");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE95B;
nmi_poll("b7_LE914");
{ uint8_t _m = RD(0xDA); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE95D;
nmi_poll("b7_LE914");
WR((uint16_t)(0x0403 + X), A);
cycles += 5;
nmi_pc = 0xE960;
nmi_poll("b7_LE914");
A = RD((uint16_t)(0x040C + X)); setZN(A);
cycles += 4 + ((((0x40C + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE963;
nmi_poll("b7_LE914");
{ uint8_t _m = RD(0xDB); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE965;
nmi_poll("b7_LE914");
WR((uint16_t)(0x0404 + X), A);
cycles += 5;
nmi_pc = 0xE968;
nmi_poll("b7_LE914");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE96A;
nmi_poll("b7_LE914");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xE96C;
nmi_poll("b7_LE914");
A = RD((uint16_t)(0x0406 + X)); setZN(A);
cycles += 4 + ((((0x406 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE96F;
nmi_poll("b7_LE914");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE970;
nmi_poll("b7_LE914");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE971;
nmi_poll("b7_LE914");
{ uint8_t _m = RD((uint16_t)(0x0407 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x407 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE974;
nmi_poll("b7_LE914");
WR((uint16_t)(0x0405 + X), A);
cycles += 5;
nmi_pc = 0xE977;
nmi_poll("b7_LE914");
nmi_poll("b7_LE914");
cycles += 6;
stk[S] = 0xE9; S = (uint8_t)(S - 1);
stk[S] = 0x79; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xE97A;
nmi_poll("b7_LE914");
nmi_pc = 0xE97A;
nmi_poll("b7_LE914");
cycles += 6;
return;
nmi_pc = 0xE97B;
nmi_poll("b7_LE914");
}
static void __attribute__((used)) b7_LE97B(void) {
nmi_pc = 0xE97B;
nmi_poll("b7_LE97B");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0400 + X)) + 1); WR((uint16_t)(0x0400 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xE97E;
nmi_poll("b7_LE97B");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE981;
nmi_poll("b7_LE97B");
{ uint8_t _m = 0xD1; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE983;
nmi_poll("b7_LE97B");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE9CF(); return; }
nmi_pc = 0xE985;
nmi_poll("b7_LE97B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE9B6(); return; }
nmi_pc = 0xE987;
nmi_poll("b7_LE97B");
A = 0x0A; setZN(A);
cycles += 2;
nmi_pc = 0xE989;
nmi_poll("b7_LE97B");
WR((uint16_t)(0x0406 + X), A);
cycles += 5;
nmi_pc = 0xE98C;
nmi_poll("b7_LE97B");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE98F;
nmi_poll("b7_LE97B");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE990;
nmi_poll("b7_LE97B");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE992;
nmi_poll("b7_LE97B");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0xE995;
nmi_poll("b7_LE97B");
A = RD((uint16_t)(0x040A + X)); setZN(A);
cycles += 4 + ((((0x40A + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE998;
nmi_poll("b7_LE97B");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE99A;
nmi_poll("b7_LE97B");
WR((uint16_t)(0x040A + X), A);
cycles += 5;
nmi_pc = 0xE99D;
nmi_poll("b7_LE97B");
A = RD((uint16_t)(0x040B + X)); setZN(A);
cycles += 4 + ((((0x40B + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE9A0;
nmi_poll("b7_LE97B");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE9A1;
nmi_poll("b7_LE97B");
{ uint8_t _m = 0x0C; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE9A3;
nmi_poll("b7_LE97B");
WR((uint16_t)(0x040B + X), A);
cycles += 5;
nmi_pc = 0xE9A6;
nmi_poll("b7_LE97B");
A = RD((uint16_t)(0x040C + X)); setZN(A);
cycles += 4 + ((((0x40C + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE9A9;
nmi_poll("b7_LE97B");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE9AB;
nmi_poll("b7_LE97B");
WR((uint16_t)(0x040C + X), A);
cycles += 5;
nmi_pc = 0xE9AE;
nmi_poll("b7_LE97B");
A = 0x2B; setZN(A);
cycles += 2;
nmi_pc = 0xE9B0;
nmi_poll("b7_LE97B");
nmi_poll("b7_LE97B");
cycles += 6;
stk[S] = 0xE9; S = (uint8_t)(S - 1);
stk[S] = 0xB2; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xE9B3;
nmi_poll("b7_LE97B");
nmi_pc = 0xE9B3;
nmi_poll("b7_LE97B");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE9B6;
nmi_poll("b7_LE97B");
b7_LE9B6();
return;
}
static void __attribute__((used)) b7_LE9B6(void) {
nmi_pc = 0xE9B6;
nmi_poll("b7_LE9B6");
{ uint8_t _m = 0xF0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE9B8;
nmi_poll("b7_LE9B6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE9C2(); return; }
nmi_pc = 0xE9BA;
nmi_poll("b7_LE9B6");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE9BC;
nmi_poll("b7_LE9B6");
WR(0x0165, A);
cycles += 4;
nmi_pc = 0xE9BF;
nmi_poll("b7_LE9B6");
nmi_poll("b7_LE9B6");
cycles += 3;
b7_entry_EB39(); return;
nmi_pc = 0xE9C2;
nmi_poll("b7_LE9B6");
}
static void __attribute__((used)) b7_LE9C2(void) {
nmi_pc = 0xE9C2;
nmi_poll("b7_LE9C2");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE9C3;
nmi_poll("b7_LE9C2");
{ uint8_t _m = 0xD0; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE9C5;
nmi_poll("b7_LE9C2");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE9C6;
nmi_poll("b7_LE9C2");
A = RD((uint16_t)(0xEC40 + Y)); setZN(A);
cycles += 4 + ((((0xEC40 + Y) & 0xFF00) != 0xEC00) ? 1 : 0);
nmi_pc = 0xE9C9;
nmi_poll("b7_LE9C2");
WR((uint16_t)(0x0405 + X), A);
cycles += 5;
nmi_pc = 0xE9CC;
nmi_poll("b7_LE9C2");
nmi_poll("b7_LE9C2");
cycles += 3;
b7_LE9D8(); return;
nmi_pc = 0xE9CF;
nmi_poll("b7_LE9C2");
}
static void __attribute__((used)) b7_LE9CF(void) {
nmi_pc = 0xE9CF;
nmi_poll("b7_LE9CF");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xE9D1;
nmi_poll("b7_LE9CF");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE9D2;
nmi_poll("b7_LE9CF");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE9D3;
nmi_poll("b7_LE9CF");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE9D5;
nmi_poll("b7_LE9CF");
WR((uint16_t)(0x0405 + X), A);
cycles += 5;
nmi_pc = 0xE9D8;
nmi_poll("b7_LE9CF");
b7_LE9D8();
return;
}
static void __attribute__((used)) b7_LE9D8(void) {
nmi_pc = 0xE9D8;
nmi_poll("b7_LE9D8");
WR(0x10, X);
cycles += 3;
nmi_pc = 0xE9DA;
nmi_poll("b7_LE9D8");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xE9DC;
nmi_poll("b7_LE9D8");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE9DE;
nmi_poll("b7_LE9D8");
A = 0x60; setZN(A);
cycles += 2;
nmi_pc = 0xE9E0;
nmi_poll("b7_LE9D8");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xE9E2;
nmi_poll("b7_LE9D8");
A = 0xEC; setZN(A);
cycles += 2;
nmi_pc = 0xE9E4;
nmi_poll("b7_LE9D8");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xE9E6;
nmi_poll("b7_LE9D8");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE9E9;
nmi_poll("b7_LE9D8");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE9EA;
nmi_poll("b7_LE9D8");
{ uint8_t _m = RD(0xDC); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE9EC;
nmi_poll("b7_LE9D8");
WR((uint16_t)(0x0401 + X), A);
cycles += 5;
nmi_pc = 0xE9EF;
nmi_poll("b7_LE9D8");
A = RD((uint16_t)(0x040A + X)); setZN(A);
cycles += 4 + ((((0x40A + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE9F2;
nmi_poll("b7_LE9D8");
{ uint8_t _m = RD(0xDD); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE9F4;
nmi_poll("b7_LE9D8");
WR((uint16_t)(0x0402 + X), A);
cycles += 5;
nmi_pc = 0xE9F7;
nmi_poll("b7_LE9D8");
A = RD((uint16_t)(0x040B + X)); setZN(A);
cycles += 4 + ((((0x40B + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE9FA;
nmi_poll("b7_LE9D8");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE9FB;
nmi_poll("b7_LE9D8");
{ uint8_t _m = RD(0xDA); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE9FD;
nmi_poll("b7_LE9D8");
WR((uint16_t)(0x0403 + X), A);
cycles += 5;
nmi_pc = 0xEA00;
nmi_poll("b7_LE9D8");
A = RD((uint16_t)(0x040C + X)); setZN(A);
cycles += 4 + ((((0x40C + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA03;
nmi_poll("b7_LE9D8");
{ uint8_t _m = RD(0xDB); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEA05;
nmi_poll("b7_LE9D8");
WR((uint16_t)(0x0404 + X), A);
cycles += 5;
nmi_pc = 0xEA08;
nmi_poll("b7_LE9D8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEA0A;
nmi_poll("b7_LE9D8");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xEA0C;
nmi_poll("b7_LE9D8");
nmi_poll("b7_LE9D8");
cycles += 6;
stk[S] = 0xEA; S = (uint8_t)(S - 1);
stk[S] = 0x0E; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xEA0F;
nmi_poll("b7_LE9D8");
nmi_pc = 0xEA0F;
nmi_poll("b7_LE9D8");
cycles += 6;
return;
nmi_pc = 0xEA10;
nmi_poll("b7_LE9D8");
}
static void __attribute__((used)) b7_LEA10(void) {
nmi_pc = 0xEA10;
nmi_poll("b7_LEA10");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0400 + X)) + 1); WR((uint16_t)(0x0400 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xEA13;
nmi_poll("b7_LEA10");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA16;
nmi_poll("b7_LEA10");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEA18;
nmi_poll("b7_LEA10");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LEA1D(); return; }
nmi_pc = 0xEA1A;
nmi_poll("b7_LEA10");
b7_LEA1A();
return;
}
static void __attribute__((used)) b7_LEA1A(void) {
nmi_pc = 0xEA1A;
nmi_poll("b7_LEA1A");
nmi_poll("b7_LEA1A");
cycles += 3;
b7_entry_EB39(); return;
nmi_pc = 0xEA1D;
nmi_poll("b7_LEA1A");
}
static void __attribute__((used)) b7_LEA1D(void) {
nmi_pc = 0xEA1D;
nmi_poll("b7_LEA1D");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xEA1F;
nmi_poll("b7_LEA1D");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA21;
nmi_poll("b7_LEA1D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA26(); return; }
nmi_pc = 0xEA23;
nmi_poll("b7_LEA1D");
nmi_poll("b7_LEA1D");
cycles += 3;
b7_entry_EAAE(); return;
nmi_pc = 0xEA26;
nmi_poll("b7_LEA1D");
}
static void __attribute__((used)) b7_LEA26(void) {
nmi_pc = 0xEA26;
nmi_poll("b7_LEA26");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA29;
nmi_poll("b7_LEA26");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEA2B;
nmi_poll("b7_LEA26");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LEA47(); return; }
nmi_pc = 0xEA2D;
nmi_poll("b7_LEA26");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEA2E;
nmi_poll("b7_LEA26");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEA2F;
nmi_poll("b7_LEA26");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xEA31;
nmi_poll("b7_LEA26");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xEA32;
nmi_poll("b7_LEA26");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEA33;
nmi_poll("b7_LEA26");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEA34;
nmi_poll("b7_LEA26");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA35;
nmi_poll("b7_LEA26");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEA37;
nmi_poll("b7_LEA26");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEA38;
nmi_poll("b7_LEA26");
A = RD((uint16_t)(0xED3A + Y)); setZN(A);
cycles += 4 + ((((0xED3A + Y) & 0xFF00) != 0xED00) ? 1 : 0);
nmi_pc = 0xEA3B;
nmi_poll("b7_LEA26");
WR((uint16_t)(0x0407 + X), A);
cycles += 5;
nmi_pc = 0xEA3E;
nmi_poll("b7_LEA26");
A = RD((uint16_t)(0xED52 + Y)); setZN(A);
cycles += 4 + ((((0xED52 + Y) & 0xFF00) != 0xED00) ? 1 : 0);
nmi_pc = 0xEA41;
nmi_poll("b7_LEA26");
WR((uint16_t)(0x0408 + X), A);
cycles += 5;
nmi_pc = 0xEA44;
nmi_poll("b7_LEA26");
nmi_poll("b7_LEA26");
cycles += 3;
b7_entry_EAAE(); return;
nmi_pc = 0xEA47;
nmi_poll("b7_LEA26");
}
static void __attribute__((used)) b7_LEA47(void) {
nmi_pc = 0xEA47;
nmi_poll("b7_LEA47");
A = RD((uint16_t)(0x040D + X)); setZN(A);
cycles += 4 + ((((0x40D + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA4A;
nmi_poll("b7_LEA47");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEA4B;
nmi_poll("b7_LEA47");
A = RD((uint16_t)(0x0300 + Y)); setZN(A);
cycles += 4 + ((((0x300 + Y) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEA4E;
nmi_poll("b7_LEA47");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEA1A(); return; }
nmi_pc = 0xEA50;
nmi_poll("b7_LEA47");
A = RD((uint16_t)(0x0309 + Y)); setZN(A);
cycles += 4 + ((((0x309 + Y) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEA53;
nmi_poll("b7_LEA47");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xEA54;
nmi_poll("b7_LEA47");
{ uint8_t _m = RD((uint16_t)(0x0409 + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA57;
nmi_poll("b7_LEA47");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xEA59;
nmi_poll("b7_LEA47");
A = RD((uint16_t)(0x030A + Y)); setZN(A);
cycles += 4 + ((((0x30A + Y) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEA5C;
nmi_poll("b7_LEA47");
{ uint8_t _m = RD((uint16_t)(0x040A + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x40A + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA5F;
nmi_poll("b7_LEA47");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA63(); return; }
nmi_pc = 0xEA61;
nmi_poll("b7_LEA47");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xEA63;
nmi_poll("b7_LEA47");
b7_LEA63();
return;
}
static void __attribute__((used)) b7_LEA63(void) {
nmi_pc = 0xEA63;
nmi_poll("b7_LEA63");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xEA65;
nmi_poll("b7_LEA63");
A = RD((uint16_t)(0x030B + Y)); setZN(A);
cycles += 4 + ((((0x30B + Y) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEA68;
nmi_poll("b7_LEA63");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xEA69;
nmi_poll("b7_LEA63");
{ uint8_t _m = RD((uint16_t)(0x040B + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x40B + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA6C;
nmi_poll("b7_LEA63");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xEA6E;
nmi_poll("b7_LEA63");
A = RD((uint16_t)(0x030C + Y)); setZN(A);
cycles += 4 + ((((0x30C + Y) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEA71;
nmi_poll("b7_LEA63");
{ uint8_t _m = RD((uint16_t)(0x040C + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x40C + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA74;
nmi_poll("b7_LEA63");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA78(); return; }
nmi_pc = 0xEA76;
nmi_poll("b7_LEA63");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xEA78;
nmi_poll("b7_LEA63");
b7_LEA78();
return;
}
static void __attribute__((used)) b7_LEA78(void) {
nmi_pc = 0xEA78;
nmi_poll("b7_LEA78");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xEA7A;
nmi_poll("b7_LEA78");
A = RD((uint16_t)(0x0407 + X)); setZN(A);
cycles += 4 + ((((0x407 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA7D;
nmi_poll("b7_LEA78");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA7E;
nmi_poll("b7_LEA78");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEA80;
nmi_poll("b7_LEA78");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LEA8B(); return; }
nmi_pc = 0xEA82;
nmi_poll("b7_LEA78");
{ uint8_t _m = 0x0C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEA84;
nmi_poll("b7_LEA78");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LEA91(); return; }
nmi_pc = 0xEA86;
nmi_poll("b7_LEA78");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xEA88;
nmi_poll("b7_LEA78");
nmi_poll("b7_LEA78");
cycles += 3;
b7_LEA91(); return;
nmi_pc = 0xEA8B;
nmi_poll("b7_LEA78");
}
static void __attribute__((used)) b7_LEA8B(void) {
nmi_pc = 0xEA8B;
nmi_poll("b7_LEA8B");
{ uint8_t _m = 0xF4; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEA8D;
nmi_poll("b7_LEA8B");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LEA91(); return; }
nmi_pc = 0xEA8F;
nmi_poll("b7_LEA8B");
A = 0xF4; setZN(A);
cycles += 2;
nmi_pc = 0xEA91;
nmi_poll("b7_LEA8B");
b7_LEA91();
return;
}
static void __attribute__((used)) b7_LEA91(void) {
nmi_pc = 0xEA91;
nmi_poll("b7_LEA91");
WR((uint16_t)(0x0407 + X), A);
cycles += 5;
nmi_pc = 0xEA94;
nmi_poll("b7_LEA91");
A = RD((uint16_t)(0x0408 + X)); setZN(A);
cycles += 4 + ((((0x408 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEA97;
nmi_poll("b7_LEA91");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA98;
nmi_poll("b7_LEA91");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEA9A;
nmi_poll("b7_LEA91");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LEAA5(); return; }
nmi_pc = 0xEA9C;
nmi_poll("b7_LEA91");
{ uint8_t _m = 0x0C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEA9E;
nmi_poll("b7_LEA91");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LEAAB(); return; }
nmi_pc = 0xEAA0;
nmi_poll("b7_LEA91");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xEAA2;
nmi_poll("b7_LEA91");
nmi_poll("b7_LEA91");
cycles += 3;
b7_LEAAB(); return;
nmi_pc = 0xEAA5;
nmi_poll("b7_LEA91");
}
static void __attribute__((used)) b7_LEAA5(void) {
nmi_pc = 0xEAA5;
nmi_poll("b7_LEAA5");
{ uint8_t _m = 0xF4; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEAA7;
nmi_poll("b7_LEAA5");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LEAAB(); return; }
nmi_pc = 0xEAA9;
nmi_poll("b7_LEAA5");
A = 0xF4; setZN(A);
cycles += 2;
nmi_pc = 0xEAAB;
nmi_poll("b7_LEAA5");
b7_LEAAB();
return;
}
static void __attribute__((used)) b7_LEAAB(void) {
nmi_pc = 0xEAAB;
nmi_poll("b7_LEAAB");
WR((uint16_t)(0x0408 + X), A);
cycles += 5;
nmi_pc = 0xEAAE;
nmi_poll("b7_LEAAB");
b7_entry_EAAE();
return;
}
static void __attribute__((used)) b7_entry_EAAE(void) {
nmi_pc = 0xEAAE;
nmi_poll("b7_entry_EAAE");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xEAB0;
nmi_poll("b7_entry_EAAE");
A = RD((uint16_t)(0x0407 + X)); setZN(A);
cycles += 4 + ((((0x407 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEAB3;
nmi_poll("b7_entry_EAAE");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LEAB6(); return; }
nmi_pc = 0xEAB5;
nmi_poll("b7_entry_EAAE");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEAB6;
nmi_poll("b7_entry_EAAE");
b7_LEAB6();
return;
}
static void __attribute__((used)) b7_LEAB6(void) {
nmi_pc = 0xEAB6;
nmi_poll("b7_LEAB6");
WR(0x12, Y);
cycles += 3;
nmi_pc = 0xEAB8;
nmi_poll("b7_LEAB6");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xEABA;
nmi_poll("b7_LEAB6");
A = RD((uint16_t)(0x0408 + X)); setZN(A);
cycles += 4 + ((((0x408 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEABD;
nmi_poll("b7_LEAB6");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LEAC0(); return; }
nmi_pc = 0xEABF;
nmi_poll("b7_LEAB6");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEAC0;
nmi_poll("b7_LEAB6");
b7_LEAC0();
return;
}
static void __attribute__((used)) b7_LEAC0(void) {
nmi_pc = 0xEAC0;
nmi_poll("b7_LEAC0");
WR(0x13, Y);
cycles += 3;
nmi_pc = 0xEAC2;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEAC5;
nmi_poll("b7_LEAC0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEAC6;
nmi_poll("b7_LEAC0");
{ uint8_t _m = RD((uint16_t)(0x0407 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x407 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEAC9;
nmi_poll("b7_LEAC0");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0xEACC;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x040A + X)); setZN(A);
cycles += 4 + ((((0x40A + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEACF;
nmi_poll("b7_LEAC0");
{ uint8_t _m = RD(0x12); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEAD1;
nmi_poll("b7_LEAC0");
WR((uint16_t)(0x040A + X), A);
cycles += 5;
nmi_pc = 0xEAD4;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x040B + X)); setZN(A);
cycles += 4 + ((((0x40B + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEAD7;
nmi_poll("b7_LEAC0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEAD8;
nmi_poll("b7_LEAC0");
{ uint8_t _m = RD((uint16_t)(0x0408 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x408 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEADB;
nmi_poll("b7_LEAC0");
WR((uint16_t)(0x040B + X), A);
cycles += 5;
nmi_pc = 0xEADE;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x040C + X)); setZN(A);
cycles += 4 + ((((0x40C + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEAE1;
nmi_poll("b7_LEAC0");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEAE3;
nmi_poll("b7_LEAC0");
WR((uint16_t)(0x040C + X), A);
cycles += 5;
nmi_pc = 0xEAE6;
nmi_poll("b7_LEAC0");
WR(0x10, X);
cycles += 3;
nmi_pc = 0xEAE8;
nmi_poll("b7_LEAC0");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xEAEA;
nmi_poll("b7_LEAC0");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xEAEC;
nmi_poll("b7_LEAC0");
A = 0xA8; setZN(A);
cycles += 2;
nmi_pc = 0xEAEE;
nmi_poll("b7_LEAC0");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xEAF0;
nmi_poll("b7_LEAC0");
A = 0xED; setZN(A);
cycles += 2;
nmi_pc = 0xEAF2;
nmi_poll("b7_LEAC0");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xEAF4;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEAF7;
nmi_poll("b7_LEAC0");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xEAF8;
nmi_poll("b7_LEAC0");
{ uint8_t _m = RD(0xDC); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEAFA;
nmi_poll("b7_LEAC0");
WR((uint16_t)(0x0401 + X), A);
cycles += 5;
nmi_pc = 0xEAFD;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x040A + X)); setZN(A);
cycles += 4 + ((((0x40A + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEB00;
nmi_poll("b7_LEAC0");
{ uint8_t _m = RD(0xDD); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEB02;
nmi_poll("b7_LEAC0");
WR((uint16_t)(0x0402 + X), A);
cycles += 5;
nmi_pc = 0xEB05;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x040B + X)); setZN(A);
cycles += 4 + ((((0x40B + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEB08;
nmi_poll("b7_LEAC0");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xEB09;
nmi_poll("b7_LEAC0");
{ uint8_t _m = RD(0xDA); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEB0B;
nmi_poll("b7_LEAC0");
WR((uint16_t)(0x0403 + X), A);
cycles += 5;
nmi_pc = 0xEB0E;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x040C + X)); setZN(A);
cycles += 4 + ((((0x40C + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEB11;
nmi_poll("b7_LEAC0");
{ uint8_t _m = RD(0xDB); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEB13;
nmi_poll("b7_LEAC0");
WR((uint16_t)(0x0404 + X), A);
cycles += 5;
nmi_pc = 0xEB16;
nmi_poll("b7_LEAC0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEB18;
nmi_poll("b7_LEAC0");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xEB1A;
nmi_poll("b7_LEAC0");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xEB1C;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x0407 + X)); setZN(A);
cycles += 4 + ((((0x407 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEB1F;
nmi_poll("b7_LEAC0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEB20;
nmi_poll("b7_LEAC0");
{ uint8_t _v = RD(0x1C); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xEB22;
nmi_poll("b7_LEAC0");
A = RD((uint16_t)(0x0408 + X)); setZN(A);
cycles += 4 + ((((0x408 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEB25;
nmi_poll("b7_LEAC0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEB26;
nmi_poll("b7_LEAC0");
{ uint8_t _v = RD(0x1C); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xEB28;
nmi_poll("b7_LEAC0");
{ uint8_t _v = RD(0x1C); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xEB2A;
nmi_poll("b7_LEAC0");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0xEB2C;
nmi_poll("b7_LEAC0");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEB2D;
nmi_poll("b7_LEAC0");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEB2F;
nmi_poll("b7_LEAC0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEB30;
nmi_poll("b7_LEAC0");
{ uint8_t _m = RD(0x1C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEB32;
nmi_poll("b7_LEAC0");
WR((uint16_t)(0x0405 + X), A);
cycles += 5;
nmi_pc = 0xEB35;
nmi_poll("b7_LEAC0");
nmi_poll("b7_LEAC0");
cycles += 6;
stk[S] = 0xEB; S = (uint8_t)(S - 1);
stk[S] = 0x37; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xEB38;
nmi_poll("b7_LEAC0");
nmi_pc = 0xEB38;
nmi_poll("b7_LEAC0");
cycles += 6;
return;
nmi_pc = 0xEB39;
nmi_poll("b7_LEAC0");
}
static void __attribute__((used)) b7_entry_EB39(void) {
nmi_pc = 0xEB39;
nmi_poll("b7_entry_EB39");
Y = 0x10; setZN(Y);
cycles += 2;
nmi_pc = 0xEB3B;
nmi_poll("b7_entry_EB39");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEB3D;
nmi_poll("b7_entry_EB39");
b7_LEB3D();
return;
}
static void __attribute__((used)) b7_LEB3D(void) {
b7_LEB3D_top:;
nmi_pc = 0xEB3D;
nmi_poll("b7_LEB3D");
WR((uint16_t)(0x0400 + X), A);
cycles += 5;
nmi_pc = 0xEB40;
nmi_poll("b7_LEB3D");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xEB41;
nmi_poll("b7_LEB3D");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEB42;
nmi_poll("b7_LEB3D");
cycles += 2;
nmi_pc = 0xEB3D;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LEB3D"); goto b7_LEB3D_top; }
nmi_pc = 0xEB44;
nmi_poll("b7_LEB3D");
cycles += 6;
return;
nmi_pc = 0xEB45;
nmi_poll("b7_LEB3D");
}
static void __attribute__((used)) b7_entry_EB45(void) {
nmi_pc = 0xEB45;
nmi_poll("b7_entry_EB45");
A = RD(0x04C8); setZN(A);
cycles += 4;
nmi_pc = 0xEB48;
nmi_poll("b7_entry_EB45");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEB4B(); return; }
nmi_pc = 0xEB4A;
nmi_poll("b7_entry_EB45");
cycles += 6;
return;
nmi_pc = 0xEB4B;
nmi_poll("b7_entry_EB45");
}
static void __attribute__((used)) b7_LEB4B(void) {
nmi_pc = 0xEB4B;
nmi_poll("b7_LEB4B");
{ uint8_t _m = 0x3C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEB4D;
nmi_poll("b7_LEB4B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEB6E(); return; }
nmi_pc = 0xEB4F;
nmi_poll("b7_LEB4B");
nmi_poll("b7_LEB4B");
cycles += 6;
stk[S] = 0xEB; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b7_entry_EBFC();
S = (uint8_t)(S + 2);
nmi_pc = 0xEB52;
nmi_poll("b7_LEB4B");
nmi_pc = 0xEB52;
nmi_poll("b7_LEB4B");
A = 0x1B; setZN(A);
cycles += 2;
nmi_pc = 0xEB54;
nmi_poll("b7_LEB4B");
nmi_poll("b7_LEB4B");
cycles += 6;
stk[S] = 0xEB; S = (uint8_t)(S - 1);
stk[S] = 0x56; S = (uint8_t)(S - 1);
b7_entry_C3C5();
S = (uint8_t)(S + 2);
nmi_pc = 0xEB57;
nmi_poll("b7_LEB4B");
nmi_pc = 0xEB57;
nmi_poll("b7_LEB4B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEB59;
nmi_poll("b7_LEB4B");
WR(0x0165, A);
cycles += 4;
nmi_pc = 0xEB5C;
nmi_poll("b7_LEB4B");
A = RD(0xD9); setZN(A);
cycles += 3;
nmi_pc = 0xEB5E;
nmi_poll("b7_LEB4B");
{ uint8_t _m = 0x14; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEB60;
nmi_poll("b7_LEB4B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEB65(); return; }
nmi_pc = 0xEB62;
nmi_poll("b7_LEB4B");
WR(0x04D0, A);
cycles += 4;
nmi_pc = 0xEB65;
nmi_poll("b7_LEB4B");
b7_LEB65();
return;
}
static void __attribute__((used)) b7_LEB65(void) {
nmi_pc = 0xEB65;
nmi_poll("b7_LEB65");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEB67;
nmi_poll("b7_LEB65");
WR(0x04C8, A);
cycles += 4;
nmi_pc = 0xEB6A;
nmi_poll("b7_LEB65");
{ uint8_t _v = (uint8_t)(RD(0x0163) - 1); WR(0x0163, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xEB6D;
nmi_poll("b7_LEB65");
cycles += 6;
return;
nmi_pc = 0xEB6E;
nmi_poll("b7_LEB65");
}
static void __attribute__((used)) b7_LEB6E(void) {
nmi_pc = 0xEB6E;
nmi_poll("b7_LEB6E");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xEB70;
nmi_poll("b7_LEB6E");
WR(0x10, X);
cycles += 3;
nmi_pc = 0xEB72;
nmi_poll("b7_LEB6E");
b7_LEB72();
return;
}
static void __attribute__((used)) b7_LEB72(void) {
nmi_pc = 0xEB72;
nmi_poll("b7_LEB72");
A = RD((uint16_t)(0x030E + X)); setZN(A);
cycles += 4 + ((((0x30E + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEB75;
nmi_poll("b7_LEB72");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEB77;
nmi_poll("b7_LEB72");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEB80(); return; }
nmi_pc = 0xEB79;
nmi_poll("b7_LEB72");
A = RD((uint16_t)(0x0300 + X)); setZN(A);
cycles += 4 + ((((0x300 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEB7C;
nmi_poll("b7_LEB72");
{ uint8_t _m = RD(0x10); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xEB7E;
nmi_poll("b7_LEB72");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xEB80;
nmi_poll("b7_LEB72");
b7_LEB80();
return;
}
static void __attribute__((used)) b7_LEB80(void) {
nmi_pc = 0xEB80;
nmi_poll("b7_LEB80");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xEB81;
nmi_poll("b7_LEB80");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEB82;
nmi_poll("b7_LEB80");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEB84;
nmi_poll("b7_LEB80");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xEB85;
nmi_poll("b7_LEB80");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEB87;
nmi_poll("b7_LEB80");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEB72(); return; }
nmi_pc = 0xEB89;
nmi_poll("b7_LEB80");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xEB8B;
nmi_poll("b7_LEB80");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEB8E(); return; }
nmi_pc = 0xEB8D;
nmi_poll("b7_LEB80");
cycles += 6;
return;
nmi_pc = 0xEB8E;
nmi_poll("b7_LEB80");
}
static void __attribute__((used)) b7_LEB8E(void) {
nmi_pc = 0xEB8E;
nmi_poll("b7_LEB8E");
A = RD(0x04C8); setZN(A);
cycles += 4;
nmi_pc = 0xEB91;
nmi_poll("b7_LEB8E");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEB93;
nmi_poll("b7_LEB8E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEBAA(); return; }
nmi_pc = 0xEB95;
nmi_poll("b7_LEB8E");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xEB97;
nmi_poll("b7_LEB8E");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEB99;
nmi_poll("b7_LEB8E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEBAA(); return; }
nmi_pc = 0xEB9B;
nmi_poll("b7_LEB8E");
b7_LEB9B();
return;
}
static void __attribute__((used)) b7_LEB9B(void) {
nmi_pc = 0xEB9B;
nmi_poll("b7_LEB9B");
A = RD(0x04CE); setZN(A);
cycles += 4;
nmi_pc = 0xEB9E;
nmi_poll("b7_LEB9B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEB9F;
nmi_poll("b7_LEB9B");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEBA1;
nmi_poll("b7_LEB9B");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEBA3;
nmi_poll("b7_LEB9B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEBA7(); return; }
nmi_pc = 0xEBA5;
nmi_poll("b7_LEB9B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEBA7;
nmi_poll("b7_LEB9B");
b7_LEBA7();
return;
}
static void __attribute__((used)) b7_LEBA7(void) {
nmi_pc = 0xEBA7;
nmi_poll("b7_LEBA7");
WR(0x04CE, A);
cycles += 4;
nmi_pc = 0xEBAA;
nmi_poll("b7_LEBA7");
b7_LEBAA();
return;
}
static void __attribute__((used)) b7_LEBAA(void) {
nmi_pc = 0xEBAA;
nmi_poll("b7_LEBAA");
X = RD(0x04CE); setZN(X);
cycles += 4;
nmi_pc = 0xEBAD;
nmi_poll("b7_LEBAA");
A = RD((uint16_t)(0x0300 + X)); setZN(A);
cycles += 4 + ((((0x300 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEBB0;
nmi_poll("b7_LEBAA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEB9B(); return; }
nmi_pc = 0xEBB2;
nmi_poll("b7_LEBAA");
A = RD((uint16_t)(0x030E + X)); setZN(A);
cycles += 4 + ((((0x30E + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEBB5;
nmi_poll("b7_LEBAA");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEBB7;
nmi_poll("b7_LEBAA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEB9B(); return; }
nmi_pc = 0xEBB9;
nmi_poll("b7_LEBAA");
A = RD((uint16_t)(0x0301 + X)); setZN(A);
cycles += 4 + ((((0x301 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEBBC;
nmi_poll("b7_LEBAA");
WR(0x04C9, A);
cycles += 4;
nmi_pc = 0xEBBF;
nmi_poll("b7_LEBAA");
A = RD((uint16_t)(0x0302 + X)); setZN(A);
cycles += 4 + ((((0x302 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEBC2;
nmi_poll("b7_LEBAA");
WR(0x04CA, A);
cycles += 4;
nmi_pc = 0xEBC5;
nmi_poll("b7_LEBAA");
A = RD((uint16_t)(0x0303 + X)); setZN(A);
cycles += 4 + ((((0x303 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEBC8;
nmi_poll("b7_LEBAA");
WR(0x04CB, A);
cycles += 4;
nmi_pc = 0xEBCB;
nmi_poll("b7_LEBAA");
A = RD((uint16_t)(0x0304 + X)); setZN(A);
cycles += 4 + ((((0x304 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xEBCE;
nmi_poll("b7_LEBAA");
WR(0x04CC, A);
cycles += 4;
nmi_pc = 0xEBD1;
nmi_poll("b7_LEBAA");
Y = RD(0x04C8); setZN(Y);
cycles += 4;
nmi_pc = 0xEBD4;
nmi_poll("b7_LEBAA");
A = RD((uint16_t)(0xED6A + Y)); setZN(A);
cycles += 4 + ((((0xED6A + Y) & 0xFF00) != 0xED00) ? 1 : 0);
nmi_pc = 0xEBD7;
nmi_poll("b7_LEBAA");
WR(0x04CD, A);
cycles += 4;
nmi_pc = 0xEBDA;
nmi_poll("b7_LEBAA");
A = RD(0x04C8); setZN(A);
cycles += 4;
nmi_pc = 0xEBDD;
nmi_poll("b7_LEBAA");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEBDF;
nmi_poll("b7_LEBAA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEBE4(); return; }
nmi_pc = 0xEBE1;
nmi_poll("b7_LEBAA");
{ uint8_t _v = (uint8_t)(RD(0x04C8) + 1); WR(0x04C8, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xEBE4;
nmi_poll("b7_LEBAA");
b7_LEBE4();
return;
}
static void __attribute__((used)) b7_LEBE4(void) {
nmi_pc = 0xEBE4;
nmi_poll("b7_LEBE4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEBE6;
nmi_poll("b7_LEBE4");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xEBE8;
nmi_poll("b7_LEBE4");
A = 0xC8; setZN(A);
cycles += 2;
nmi_pc = 0xEBEA;
nmi_poll("b7_LEBE4");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xEBEC;
nmi_poll("b7_LEBE4");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xEBEE;
nmi_poll("b7_LEBE4");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xEBF0;
nmi_poll("b7_LEBE4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEBF2;
nmi_poll("b7_LEBE4");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xEBF4;
nmi_poll("b7_LEBE4");
A = 0xEE; setZN(A);
cycles += 2;
nmi_pc = 0xEBF6;
nmi_poll("b7_LEBE4");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xEBF8;
nmi_poll("b7_LEBE4");
nmi_poll("b7_LEBE4");
cycles += 6;
stk[S] = 0xEB; S = (uint8_t)(S - 1);
stk[S] = 0xFA; S = (uint8_t)(S - 1);
b7_entry_CA0F();
S = (uint8_t)(S + 2);
nmi_pc = 0xEBFB;
nmi_poll("b7_LEBE4");
nmi_pc = 0xEBFB;
nmi_poll("b7_LEBE4");
cycles += 6;
return;
nmi_pc = 0xEBFC;
nmi_poll("b7_LEBE4");
}
static void __attribute__((used)) b7_entry_EBFC(void) {
nmi_pc = 0xEBFC;
nmi_poll("b7_entry_EBFC");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xEBFE;
nmi_poll("b7_entry_EBFC");
b7_LEBFE();
return;
}
static void __attribute__((used)) b7_LEBFE(void) {
b7_LEBFE_top:;
nmi_pc = 0xEBFE;
nmi_poll("b7_LEBFE");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xEC00;
nmi_poll("b7_LEBFE");
WR((uint16_t)(0x0400 + X), A);
cycles += 5;
nmi_pc = 0xEC03;
nmi_poll("b7_LEBFE");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xEC05;
nmi_poll("b7_LEBFE");
WR((uint16_t)(0x0406 + X), A);
cycles += 5;
nmi_pc = 0xEC08;
nmi_poll("b7_LEBFE");
A = RD(0x04CE); setZN(A);
cycles += 4;
nmi_pc = 0xEC0B;
nmi_poll("b7_LEBFE");
WR((uint16_t)(0x040D + X), A);
cycles += 5;
nmi_pc = 0xEC0E;
nmi_poll("b7_LEBFE");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xEC0F;
nmi_poll("b7_LEBFE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEC10;
nmi_poll("b7_LEBFE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEC11;
nmi_poll("b7_LEBFE");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEC12;
nmi_poll("b7_LEBFE");
A = RD((uint16_t)(0xED3A + Y)); setZN(A);
cycles += 4 + ((((0xED3A + Y) & 0xFF00) != 0xED00) ? 1 : 0);
nmi_pc = 0xEC15;
nmi_poll("b7_LEBFE");
WR((uint16_t)(0x0407 + X), A);
cycles += 5;
nmi_pc = 0xEC18;
nmi_poll("b7_LEBFE");
A = RD((uint16_t)(0xED52 + Y)); setZN(A);
cycles += 4 + ((((0xED52 + Y) & 0xFF00) != 0xED00) ? 1 : 0);
nmi_pc = 0xEC1B;
nmi_poll("b7_LEBFE");
WR((uint16_t)(0x0408 + X), A);
cycles += 5;
nmi_pc = 0xEC1E;
nmi_poll("b7_LEBFE");
A = RD(0x04F9); setZN(A);
cycles += 4;
nmi_pc = 0xEC21;
nmi_poll("b7_LEBFE");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0xEC24;
nmi_poll("b7_LEBFE");
A = RD(0x04FA); setZN(A);
cycles += 4;
nmi_pc = 0xEC27;
nmi_poll("b7_LEBFE");
WR((uint16_t)(0x040A + X), A);
cycles += 5;
nmi_pc = 0xEC2A;
nmi_poll("b7_LEBFE");
A = RD(0x04FB); setZN(A);
cycles += 4;
nmi_pc = 0xEC2D;
nmi_poll("b7_LEBFE");
WR((uint16_t)(0x040B + X), A);
cycles += 5;
nmi_pc = 0xEC30;
nmi_poll("b7_LEBFE");
A = RD(0x04FC); setZN(A);
cycles += 4;
nmi_pc = 0xEC33;
nmi_poll("b7_LEBFE");
WR((uint16_t)(0x040C + X), A);
cycles += 5;
nmi_pc = 0xEC36;
nmi_poll("b7_LEBFE");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xEC37;
nmi_poll("b7_LEBFE");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEC38;
nmi_poll("b7_LEBFE");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEC3A;
nmi_poll("b7_LEBFE");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xEC3B;
nmi_poll("b7_LEBFE");
{ uint8_t _m = 0x60; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEC3D;
nmi_poll("b7_LEBFE");
cycles += 2;
nmi_pc = 0xEBFE;
if ((!(P & 0x02))) { cycles += 2; nmi_poll("b7_LEBFE"); goto b7_LEBFE_top; }
nmi_pc = 0xEC3F;
nmi_poll("b7_LEBFE");
cycles += 6;
return;
nmi_pc = 0xEC40;
nmi_poll("b7_LEBFE");
}
static void __attribute__((used)) b7_entry_FFF3(void) {
nmi_pc = 0xFFF3;
nmi_poll("b7_entry_FFF3");
P = (uint8_t)(P | 0x04);
cycles += 2;
nmi_pc = 0xFFF4;
nmi_poll("b7_entry_FFF3");
b7_entry_FFF4();
return;
}
static void __attribute__((used)) b7_entry_FFF4(void) {
nmi_pc = 0xFFF4;
nmi_poll("b7_entry_FFF4");
{ uint8_t _v = (uint8_t)(RD(0xFFF2) + 1); WR(0xFFF2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xFFF7;
nmi_poll("b7_entry_FFF4");
b7_entry_FFF7();
return;
}
static void __attribute__((used)) b7_entry_FFF7(void) {
nmi_pc = 0xFFF7;
nmi_poll("b7_entry_FFF7");
nmi_poll("b7_entry_FFF7");
cycles += 3;
b7_entry_C19B(); return;
nmi_pc = 0xFFFA;
nmi_poll("b7_entry_FFF7");
}
static void b7_L8000(void) { __builtin_trap(); }
static void b7_L8003(void) { __builtin_trap(); }
static void b7_L8006(void) { __builtin_trap(); }
static void b7_L8009(void) { __builtin_trap(); }
static void b7_L800C(void) { __builtin_trap(); }
static void b7_L84AF(void) { __builtin_trap(); }
static void b7_L9A3B(void) { __builtin_trap(); }
static void b7_L9AB2(void) { __builtin_trap(); }
static void b7_L9AE9(void) { __builtin_trap(); }
static void b7_L9C0A(void) { __builtin_trap(); }
static void b7_LACEE(void) { __builtin_trap(); }
static void b7_LB63A(void) { __builtin_trap(); }
static void b7_L8510(void) { __builtin_trap(); }
static void b7_L8594(void) { __builtin_trap(); }
static void b7_L862B(void) { __builtin_trap(); }
static void b7_L86CF(void) { __builtin_trap(); }
static void b7_L87AC(void) { __builtin_trap(); }
static void b7_L88DC(void) { __builtin_trap(); }
static void b7_L8982(void) { __builtin_trap(); }
static void b7_L8A32(void) { __builtin_trap(); }
static void b7_L8ADF(void) { __builtin_trap(); }
static void b7_L8B95(void) { __builtin_trap(); }
static void b7_L8C0F(void) { __builtin_trap(); }
static void b7_L8D0C(void) { __builtin_trap(); }
static void b7_L8DB7(void) { __builtin_trap(); }
static void b7_L8E42(void) { __builtin_trap(); }
static void b7_L8EF2(void) { __builtin_trap(); }
static void b7_L8F98(void) { __builtin_trap(); }
static void b7_L907C(void) { __builtin_trap(); }
static void b7_L90E3(void) { __builtin_trap(); }
static void b7_L9187(void) { __builtin_trap(); }
static void b7_L9213(void) { __builtin_trap(); }
static void b7_L929F(void) { __builtin_trap(); }
static void b7_L9330(void) { __builtin_trap(); }
static void b7_L9802(void) { __builtin_trap(); }
static void b7_vec_0000(void) {
uint16_t _v = (uint16_t)(RD(0x0000) | ((uint16_t)RD(0x0001) << 8));
switch (_v) {
case 0x8510: b7_L8510(); break;
case 0x8594: b7_L8594(); break;
case 0x862B: b7_L862B(); break;
case 0x86CF: b7_L86CF(); break;
case 0x87AC: b7_L87AC(); break;
case 0x88DC: b7_L88DC(); break;
case 0x8982: b7_L8982(); break;
case 0x8A32: b7_L8A32(); break;
case 0x8ADF: b7_L8ADF(); break;
case 0x8B95: b7_L8B95(); break;
case 0x8C0F: b7_L8C0F(); break;
case 0x8D0C: b7_L8D0C(); break;
case 0x8DB7: b7_L8DB7(); break;
case 0x8E42: b7_L8E42(); break;
case 0x8EF2: b7_L8EF2(); break;
case 0x8F98: b7_L8F98(); break;
case 0x907C: b7_L907C(); break;
case 0x90E3: b7_L90E3(); break;
case 0x9187: b7_L9187(); break;
case 0x9213: b7_L9213(); break;
case 0x929F: b7_L929F(); break;
case 0x9330: b7_L9330(); break;
case 0x9802: b7_L9802(); break;
case 0xCF74: b7_entry_CF74(); break;
case 0xCF93: b7_entry_CF93(); break;
case 0xD098: b7_entry_D098(); break;
case 0xD0CE: b7_entry_D0CE(); break;
case 0xD0E3: b7_entry_D0E3(); break;
case 0xD0FA: b7_entry_D0FA(); break;
case 0xD114: b7_entry_D114(); break;
case 0xD14E: b7_entry_D14E(); break;
case 0xD162: b7_entry_D162(); break;
default: __builtin_trap();
}
}
