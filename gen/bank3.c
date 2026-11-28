#include "runtime.h"
static void b3_L8012(void);
static void b3_L801B(void);
static void b3_L8028(void);
static void b3_L8033(void);
static void b3_L803E(void);
static void b3_L8042(void);
static void b3_L804B(void);
static void b3_L8087(void);
static void b3_L80B3(void);
static void b3_L80D4(void);
static void b3_L80E6(void);
static void b3_L80F3(void);
static void b3_L8103(void);
static void b3_L8158(void);
static void b3_L8173(void);
static void b3_L8188(void);
static void b3_L8190(void);
static void b3_L819D(void);
static void b3_L81C0(void);
static void b3_L81CA(void);
static void b3_L81FE(void);
static void b3_L8211(void);
static void b3_L8214(void);
static void b3_L8217(void);
static void b3_L821A(void);
static void b3_L821D(void);
static void b3_L8220(void);
static void b3_L823A(void);
static void b3_L8247(void);
static void b3_L824C(void);
static void b3_L8259(void);
static void b3_L8262(void);
static void b3_L826B(void);
static void b3_L8279(void);
static void b3_L829E(void);
static void b3_L82A9(void);
static void b3_L82B5(void);
static void b3_L82C0(void);
static void b3_L82E7(void);
static void b3_L82E9(void);
static void b3_L82EF(void);
static void b3_L82F4(void);
static void b3_L82FC(void);
static void b3_L8319(void);
static void b3_L831E(void);
static void b3_L8322(void);
static void b3_L8352(void);
static void b3_L836C(void);
static void b3_L8372(void);
static void b3_L837B(void);
static void b3_L8384(void);
static void b3_L8387(void);
static void b3_L838D(void);
static void b3_L8396(void);
static void b3_L8399(void);
static void b3_L839F(void);
static void b3_L83D4(void);
static void b3_L83FA(void);
static void b3_L840B(void);
static void b3_L840E(void);
static void b3_L842B(void);
static void b3_L845B(void);
static void b3_L8461(void);
static void b3_L8479(void);
static void b3_L847E(void);
static void b3_L848C(void);
static void b3_L8490(void);
static void b3_L8493(void);
static void b3_L8496(void);
static void b3_L84A6(void);
static void b3_L84DB(void);
static void b3_L84EB(void);
static void b3_L84F9(void);
static void b3_L8523(void);
static void b3_L8526(void);
static void b3_L8558(void);
static void b3_L857C(void);
static void b3_L857D(void);
static void b3_L859F(void);
static void b3_L85AC(void);
static void b3_L85B7(void);
static void b3_L85D3(void);
static void b3_L85EB(void);
static void b3_L8604(void);
static void b3_L8645(void);
static void b3_L8652(void);
static void b3_L8669(void);
static void b3_L866A(void);
static void b3_L866F(void);
static void b3_L8678(void);
static void b3_L8681(void);
static void b3_L868A(void);
static void b3_L86AD(void);
static void b3_L86B9(void);
static void b3_L878F(void);
static void b3_L87A4(void);
static void b3_L87AE(void);
static void b3_L87D0(void);
static void b3_L87E0(void);
static void b3_L8802(void);
static void b3_L8850(void);
static void b3_L8853(void);
static void b3_L8856(void);
static void b3_L8859(void);
static void b3_L885B(void);
static void b3_L8865(void);
static void b3_L888E(void);
static void b3_L8891(void);
static void b3_L88A6(void);
static void b3_L88BD(void);
static void b3_L88D0(void);
static void b3_L88D5(void);
static void b3_L88D6(void);
static void b3_L88E5(void);
static void b3_L88F0(void);
static void b3_L88FC(void);
static void b3_L8907(void);
static void b3_L8918(void);
static void b3_L8921(void);
static void b3_L8924(void);
static void b3_L8959(void);
static void b3_L8976(void);
static void b3_L897B(void);
static void b3_L8983(void);
static void b3_L898F(void);
static void b3_entry_8000(void);
static void b3_entry_8009(void);
static void b3_entry_8049(void);
static void b3_entry_8075(void);
static void b3_entry_80C8(void);
static void b3_entry_8191(void);
static void b3_entry_81A3(void);
static void b3_entry_81D4(void);
static void b3_entry_81D6(void);
static void b3_entry_8287(void);
static void b3_entry_82D1(void);
static void b3_entry_833A(void);
static void b3_entry_8446(void);
static void b3_entry_84B6(void);
static void b3_entry_84E6(void);
static void b3_entry_8527(void);
static void b3_entry_856F(void);
static void b3_entry_85A2(void);
static void b3_entry_85D6(void);
static void b3_entry_85E5(void);
static void b3_entry_8605(void);
static void b3_entry_861F(void);
static void b3_entry_862C(void);
static void b3_entry_8785(void);
static void b3_entry_87D1(void);
static void b3_entry_87E3(void);
static void b3_entry_8813(void);
static void b3_entry_8817(void);
static void b3_entry_892A(void);
static void __attribute__((used)) b3_entry_8000(void) {
nmi_pc = 0x8000;
nmi_poll("b3_entry_8000");
A = RD(0x90); setZN(A);
cycles += 3;
nmi_pc = 0x8002;
nmi_poll("b3_entry_8000");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8004;
nmi_poll("b3_entry_8000");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_entry_8009(); return; }
nmi_pc = 0x8006;
nmi_poll("b3_entry_8000");
nmi_poll("b3_entry_8000");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x08; S = (uint8_t)(S - 1);
b3_entry_80C8();
S = (uint8_t)(S + 2);
nmi_pc = 0x8009;
nmi_poll("b3_entry_8000");
nmi_pc = 0x8009;
nmi_poll("b3_entry_8000");
b3_entry_8009();
return;
}
static void __attribute__((used)) b3_entry_8009(void) {
nmi_pc = 0x8009;
nmi_poll("b3_entry_8009");
A = RD(0x90); setZN(A);
cycles += 3;
nmi_pc = 0x800B;
nmi_poll("b3_entry_8009");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x800D;
nmi_poll("b3_entry_8009");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8012(); return; }
nmi_pc = 0x800F;
nmi_poll("b3_entry_8009");
nmi_poll("b3_entry_8009");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x11; S = (uint8_t)(S - 1);
b3_entry_8049();
S = (uint8_t)(S + 2);
nmi_pc = 0x8012;
nmi_poll("b3_entry_8009");
nmi_pc = 0x8012;
nmi_poll("b3_entry_8009");
b3_L8012();
return;
}
static void __attribute__((used)) b3_L8012(void) {
nmi_pc = 0x8012;
nmi_poll("b3_L8012");
A = RD(0x90); setZN(A);
cycles += 3;
nmi_pc = 0x8014;
nmi_poll("b3_L8012");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8016;
nmi_poll("b3_L8012");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L801B(); return; }
nmi_pc = 0x8018;
nmi_poll("b3_L8012");
nmi_poll("b3_L8012");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x1A; S = (uint8_t)(S - 1);
b3_entry_8075();
S = (uint8_t)(S + 2);
nmi_pc = 0x801B;
nmi_poll("b3_L8012");
nmi_pc = 0x801B;
nmi_poll("b3_L8012");
b3_L801B();
return;
}
static void __attribute__((used)) b3_L801B(void) {
nmi_pc = 0x801B;
nmi_poll("b3_L801B");
A = RD(0x90); setZN(A);
cycles += 3;
nmi_pc = 0x801D;
nmi_poll("b3_L801B");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x801F;
nmi_poll("b3_L801B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8042(); return; }
nmi_pc = 0x8021;
nmi_poll("b3_L801B");
A = RD(0x91); setZN(A);
cycles += 3;
nmi_pc = 0x8023;
nmi_poll("b3_L801B");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L8028(); return; }
nmi_pc = 0x8025;
nmi_poll("b3_L801B");
nmi_poll("b3_L801B");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x27; S = (uint8_t)(S - 1);
b3_L80F3();
S = (uint8_t)(S + 2);
nmi_pc = 0x8028;
nmi_poll("b3_L801B");
nmi_pc = 0x8028;
nmi_poll("b3_L801B");
b3_L8028();
return;
}
static void __attribute__((used)) b3_L8028(void) {
nmi_pc = 0x8028;
nmi_poll("b3_L8028");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x802A;
nmi_poll("b3_L8028");
WR(0x91, A);
cycles += 3;
nmi_pc = 0x802C;
nmi_poll("b3_L8028");
A = RD(0x92); setZN(A);
cycles += 3;
nmi_pc = 0x802E;
nmi_poll("b3_L8028");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L8033(); return; }
nmi_pc = 0x8030;
nmi_poll("b3_L8028");
nmi_poll("b3_L8028");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x32; S = (uint8_t)(S - 1);
b3_L80F3();
S = (uint8_t)(S + 2);
nmi_pc = 0x8033;
nmi_poll("b3_L8028");
nmi_pc = 0x8033;
nmi_poll("b3_L8028");
b3_L8033();
return;
}
static void __attribute__((used)) b3_L8033(void) {
nmi_pc = 0x8033;
nmi_poll("b3_L8033");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x8035;
nmi_poll("b3_L8033");
WR(0x92, A);
cycles += 3;
nmi_pc = 0x8037;
nmi_poll("b3_L8033");
A = RD(0x93); setZN(A);
cycles += 3;
nmi_pc = 0x8039;
nmi_poll("b3_L8033");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L803E(); return; }
nmi_pc = 0x803B;
nmi_poll("b3_L8033");
nmi_poll("b3_L8033");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x3D; S = (uint8_t)(S - 1);
b3_L80F3();
S = (uint8_t)(S + 2);
nmi_pc = 0x803E;
nmi_poll("b3_L8033");
nmi_pc = 0x803E;
nmi_poll("b3_L8033");
b3_L803E();
return;
}
static void __attribute__((used)) b3_L803E(void) {
nmi_pc = 0x803E;
nmi_poll("b3_L803E");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x8040;
nmi_poll("b3_L803E");
WR(0x93, A);
cycles += 3;
nmi_pc = 0x8042;
nmi_poll("b3_L803E");
b3_L8042();
return;
}
static void __attribute__((used)) b3_L8042(void) {
nmi_pc = 0x8042;
nmi_poll("b3_L8042");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8044;
nmi_poll("b3_L8042");
WR(0x90, A);
cycles += 3;
nmi_pc = 0x8046;
nmi_poll("b3_L8042");
nmi_poll("b3_L8042");
cycles += 3;
b3_entry_87E3(); return;
nmi_pc = 0x8049;
nmi_poll("b3_L8042");
}
static void __attribute__((used)) b3_entry_8049(void) {
nmi_pc = 0x8049;
nmi_poll("b3_entry_8049");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0x804B;
nmi_poll("b3_entry_8049");
b3_L804B();
return;
}
static void __attribute__((used)) b3_L804B(void) {
b3_L804B_top:;
nmi_pc = 0x804B;
nmi_poll("b3_L804B");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x804E;
nmi_poll("b3_L804B");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8050;
nmi_poll("b3_L804B");
WR((uint16_t)(0x0748 + X), A);
cycles += 5;
nmi_pc = 0x8053;
nmi_poll("b3_L804B");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8056;
nmi_poll("b3_L804B");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8058;
nmi_poll("b3_L804B");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x805B;
nmi_poll("b3_L804B");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x805C;
nmi_poll("b3_L804B");
cycles += 2;
nmi_pc = 0x804B;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L804B"); goto b3_L804B_top; }
nmi_pc = 0x805E;
nmi_poll("b3_L804B");
A = RD(0x4015); setZN(A);
cycles += 4;
nmi_pc = 0x8061;
nmi_poll("b3_L804B");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8063;
nmi_poll("b3_L804B");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x8066;
nmi_poll("b3_L804B");
{ uint8_t _v = (uint8_t)(RD(0x06BE) - 1); WR(0x06BE, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x8069;
nmi_poll("b3_L804B");
A = RD(0x4015); setZN(A);
cycles += 4;
nmi_pc = 0x806C;
nmi_poll("b3_L804B");
{ uint8_t _m = 0x0F; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x806E;
nmi_poll("b3_L804B");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x8071;
nmi_poll("b3_L804B");
{ uint8_t _v = (uint8_t)(RD(0x07EF) + 1); WR(0x07EF, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x8074;
nmi_poll("b3_L804B");
cycles += 6;
return;
nmi_pc = 0x8075;
nmi_poll("b3_L804B");
}
static void __attribute__((used)) b3_entry_8075(void) {
nmi_pc = 0x8075;
nmi_poll("b3_entry_8075");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0x8077;
nmi_poll("b3_entry_8075");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8079;
nmi_poll("b3_entry_8075");
WR(0x06BE, A);
cycles += 4;
nmi_pc = 0x807C;
nmi_poll("b3_entry_8075");
WR(0x07EF, A);
cycles += 4;
nmi_pc = 0x807F;
nmi_poll("b3_entry_8075");
A = RD(0x4015); setZN(A);
cycles += 4;
nmi_pc = 0x8082;
nmi_poll("b3_entry_8075");
{ uint8_t _m = 0x1F; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8084;
nmi_poll("b3_entry_8075");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x8087;
nmi_poll("b3_entry_8075");
b3_L8087();
return;
}
static void __attribute__((used)) b3_L8087(void) {
b3_L8087_top:;
nmi_pc = 0x8087;
nmi_poll("b3_L8087");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x808A;
nmi_poll("b3_L8087");
{ uint8_t _m = 0xDF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x808C;
nmi_poll("b3_L8087");
WR((uint16_t)(0x0748 + X), A);
cycles += 5;
nmi_pc = 0x808F;
nmi_poll("b3_L8087");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8092;
nmi_poll("b3_L8087");
{ uint8_t _m = 0xDF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8094;
nmi_poll("b3_L8087");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x8097;
nmi_poll("b3_L8087");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x809A;
nmi_poll("b3_L8087");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x809B;
nmi_poll("b3_L8087");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x809C;
nmi_poll("b3_L8087");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x809D;
nmi_poll("b3_L8087");
A = RD((uint16_t)(0x077E + X)); setZN(A);
cycles += 4 + ((((0x77E + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x80A0;
nmi_poll("b3_L8087");
WR(0x82, A);
cycles += 3;
nmi_pc = 0x80A2;
nmi_poll("b3_L8087");
A = RD((uint16_t)(0x0790 + X)); setZN(A);
cycles += 4 + ((((0x790 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x80A5;
nmi_poll("b3_L8087");
WR(0x81, A);
cycles += 3;
nmi_pc = 0x80A7;
nmi_poll("b3_L8087");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x80AA;
nmi_poll("b3_L8087");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L80B3(); return; }
nmi_pc = 0x80AC;
nmi_poll("b3_L8087");
nmi_poll("b3_L8087");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0xAE; S = (uint8_t)(S - 1);
b3_entry_8446();
S = (uint8_t)(S + 2);
nmi_pc = 0x80AF;
nmi_poll("b3_L8087");
nmi_pc = 0x80AF;
nmi_poll("b3_L8087");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x80B0;
nmi_poll("b3_L8087");
cycles += 2;
nmi_pc = 0x8087;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L8087"); goto b3_L8087_top; }
nmi_pc = 0x80B2;
nmi_poll("b3_L8087");
cycles += 6;
return;
nmi_pc = 0x80B3;
nmi_poll("b3_L8087");
}
static void __attribute__((used)) b3_L80B3(void) {
nmi_pc = 0x80B3;
nmi_poll("b3_L80B3");
A = RD(0x82); setZN(A);
cycles += 3;
nmi_pc = 0x80B5;
nmi_poll("b3_L80B3");
WR((uint16_t)(0x4003 + Y), A);
cycles += 5;
nmi_pc = 0x80B8;
nmi_poll("b3_L80B3");
A = RD((uint16_t)(0x075A + X)); setZN(A);
cycles += 4 + ((((0x75A + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x80BB;
nmi_poll("b3_L80B3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x80BC;
nmi_poll("b3_L80B3");
{ uint8_t _m = RD(0x81); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x80BE;
nmi_poll("b3_L80B3");
WR((uint16_t)(0x4002 + Y), A);
cycles += 5;
nmi_pc = 0x80C1;
nmi_poll("b3_L80B3");
nmi_poll("b3_L80B3");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0xC3; S = (uint8_t)(S - 1);
b3_entry_862C();
S = (uint8_t)(S + 2);
nmi_pc = 0x80C4;
nmi_poll("b3_L80B3");
nmi_pc = 0x80C4;
nmi_poll("b3_L80B3");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x80C5;
nmi_poll("b3_L80B3");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L8087(); return; }
nmi_pc = 0x80C7;
nmi_poll("b3_L80B3");
cycles += 6;
return;
nmi_pc = 0x80C8;
nmi_poll("b3_L80B3");
}
static void __attribute__((used)) b3_entry_80C8(void) {
nmi_pc = 0x80C8;
nmi_poll("b3_entry_80C8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x80CA;
nmi_poll("b3_entry_80C8");
WR(0x07EF, A);
cycles += 4;
nmi_pc = 0x80CD;
nmi_poll("b3_entry_80C8");
WR(0x07FA, A);
cycles += 4;
nmi_pc = 0x80D0;
nmi_poll("b3_entry_80C8");
WR(0x80, A);
cycles += 3;
nmi_pc = 0x80D2;
nmi_poll("b3_entry_80C8");
X = 0xFF; setZN(X);
cycles += 2;
nmi_pc = 0x80D4;
nmi_poll("b3_entry_80C8");
b3_L80D4();
return;
}
static void __attribute__((used)) b3_L80D4(void) {
b3_L80D4_top:;
nmi_pc = 0x80D4;
nmi_poll("b3_L80D4");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x80D5;
nmi_poll("b3_L80D4");
WR((uint16_t)(0x0700 + X), A);
cycles += 5;
nmi_pc = 0x80D8;
nmi_poll("b3_L80D4");
cycles += 2;
nmi_pc = 0x80D4;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b3_L80D4"); goto b3_L80D4_top; }
nmi_pc = 0x80DA;
nmi_poll("b3_L80D4");
A = RD(0x4015); setZN(A);
cycles += 4;
nmi_pc = 0x80DD;
nmi_poll("b3_L80D4");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80DF;
nmi_poll("b3_L80D4");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x80E2;
nmi_poll("b3_L80D4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x80E4;
nmi_poll("b3_L80D4");
X = 0x0F; setZN(X);
cycles += 2;
nmi_pc = 0x80E6;
nmi_poll("b3_L80D4");
b3_L80E6();
return;
}
static void __attribute__((used)) b3_L80E6(void) {
b3_L80E6_top:;
nmi_pc = 0x80E6;
nmi_poll("b3_L80E6");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x80E7;
nmi_poll("b3_L80E6");
WR((uint16_t)(0x80 + X), A);
cycles += 4;
nmi_pc = 0x80E9;
nmi_poll("b3_L80E6");
cycles += 2;
nmi_pc = 0x80E6;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b3_L80E6"); goto b3_L80E6_top; }
nmi_pc = 0x80EB;
nmi_poll("b3_L80E6");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x80ED;
nmi_poll("b3_L80E6");
WR(0x4011, A);
cycles += 4;
nmi_pc = 0x80F0;
nmi_poll("b3_L80E6");
nmi_poll("b3_L80E6");
cycles += 3;
b3_entry_87D1(); return;
nmi_pc = 0x80F3;
nmi_poll("b3_L80E6");
}
static void __attribute__((used)) b3_L80F3(void) {
nmi_pc = 0x80F3;
nmi_poll("b3_L80F3");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x80F4;
nmi_poll("b3_L80F3");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x80F5;
nmi_poll("b3_L80F3");
A = RD((uint16_t)(0xBDAB + X)); setZN(A);
cycles += 4 + ((((0xBDAB + X) & 0xFF00) != 0xBD00) ? 1 : 0);
nmi_pc = 0x80F8;
nmi_poll("b3_L80F3");
WR(0x81, A);
cycles += 3;
nmi_pc = 0x80FA;
nmi_poll("b3_L80F3");
A = RD((uint16_t)(0xBDAC + X)); setZN(A);
cycles += 4 + ((((0xBDAC + X) & 0xFF00) != 0xBD00) ? 1 : 0);
nmi_pc = 0x80FD;
nmi_poll("b3_L80F3");
WR(0x82, A);
cycles += 3;
nmi_pc = 0x80FF;
nmi_poll("b3_L80F3");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x8101;
nmi_poll("b3_L80F3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8158(); return; }
nmi_pc = 0x8103;
nmi_poll("b3_L80F3");
b3_L8103();
return;
}
static void __attribute__((used)) b3_L8103(void) {
nmi_pc = 0x8103;
nmi_poll("b3_L8103");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8104;
nmi_poll("b3_L8103");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8105;
nmi_poll("b3_L8103");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8107;
nmi_poll("b3_L8103");
WR((uint16_t)(0x0700 + X), A);
cycles += 5;
nmi_pc = 0x810A;
nmi_poll("b3_L8103");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x810B;
nmi_poll("b3_L8103");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x810D;
nmi_poll("b3_L8103");
WR((uint16_t)(0x0709 + X), A);
cycles += 5;
nmi_pc = 0x8110;
nmi_poll("b3_L8103");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8111;
nmi_poll("b3_L8103");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8113;
nmi_poll("b3_L8103");
WR((uint16_t)(0x0712 + X), A);
cycles += 5;
nmi_pc = 0x8116;
nmi_poll("b3_L8103");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8117;
nmi_poll("b3_L8103");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8119;
nmi_poll("b3_L8103");
WR((uint16_t)(0x071B + X), A);
cycles += 5;
nmi_pc = 0x811C;
nmi_poll("b3_L8103");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x811D;
nmi_poll("b3_L8103");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x811F;
nmi_poll("b3_L8103");
WR((uint16_t)(0x0724 + X), A);
cycles += 5;
nmi_pc = 0x8122;
nmi_poll("b3_L8103");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8123;
nmi_poll("b3_L8103");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x8125;
nmi_poll("b3_L8103");
WR((uint16_t)(0x072D + X), A);
cycles += 5;
nmi_pc = 0x8128;
nmi_poll("b3_L8103");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x812A;
nmi_poll("b3_L8103");
WR((uint16_t)(0x0736 + X), A);
cycles += 5;
nmi_pc = 0x812D;
nmi_poll("b3_L8103");
WR((uint16_t)(0x073F + X), A);
cycles += 5;
nmi_pc = 0x8130;
nmi_poll("b3_L8103");
WR((uint16_t)(0x0748 + X), A);
cycles += 5;
nmi_pc = 0x8133;
nmi_poll("b3_L8103");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x8136;
nmi_poll("b3_L8103");
WR((uint16_t)(0x07C6 + X), A);
cycles += 5;
nmi_pc = 0x8139;
nmi_poll("b3_L8103");
WR((uint16_t)(0x0799 + X), A);
cycles += 5;
nmi_pc = 0x813C;
nmi_poll("b3_L8103");
WR((uint16_t)(0x07A2 + X), A);
cycles += 5;
nmi_pc = 0x813F;
nmi_poll("b3_L8103");
WR((uint16_t)(0x07AB + X), A);
cycles += 5;
nmi_pc = 0x8142;
nmi_poll("b3_L8103");
WR((uint16_t)(0x07B4 + X), A);
cycles += 5;
nmi_pc = 0x8145;
nmi_poll("b3_L8103");
WR((uint16_t)(0x075A + X), A);
cycles += 5;
nmi_pc = 0x8148;
nmi_poll("b3_L8103");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x8149;
nmi_poll("b3_L8103");
WR(0x07FF, A);
cycles += 4;
nmi_pc = 0x814C;
nmi_poll("b3_L8103");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x814D;
nmi_poll("b3_L8103");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x814E;
nmi_poll("b3_L8103");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x814F;
nmi_poll("b3_L8103");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8150;
nmi_poll("b3_L8103");
{ uint8_t _m = RD(0x07FF); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x8153;
nmi_poll("b3_L8103");
{ uint8_t _m = 0xC0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8155;
nmi_poll("b3_L8103");
WR((uint16_t)(0x0775 + X), A);
cycles += 5;
nmi_pc = 0x8158;
nmi_poll("b3_L8103");
b3_L8158();
return;
}
static void __attribute__((used)) b3_L8158(void) {
nmi_pc = 0x8158;
nmi_poll("b3_L8158");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x815A;
nmi_poll("b3_L8158");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L8103(); return; }
nmi_pc = 0x815C;
nmi_poll("b3_L8158");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x815E;
nmi_poll("b3_L8158");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8188(); return; }
nmi_pc = 0x8160;
nmi_poll("b3_L8158");
{ uint8_t _m = 0xFA; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8162;
nmi_poll("b3_L8158");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8173(); return; }
nmi_pc = 0x8164;
nmi_poll("b3_L8158");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8165;
nmi_poll("b3_L8158");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8167;
nmi_poll("b3_L8158");
WR(0x07F0, A);
cycles += 4;
nmi_pc = 0x816A;
nmi_poll("b3_L8158");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x816B;
nmi_poll("b3_L8158");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x816D;
nmi_poll("b3_L8158");
WR(0x07F1, A);
cycles += 4;
nmi_pc = 0x8170;
nmi_poll("b3_L8158");
nmi_poll("b3_L8158");
cycles += 3;
b3_entry_8785(); return;
nmi_pc = 0x8173;
nmi_poll("b3_L8158");
}
static void __attribute__((used)) b3_L8173(void) {
nmi_pc = 0x8173;
nmi_poll("b3_L8173");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8174;
nmi_poll("b3_L8173");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8176;
nmi_poll("b3_L8173");
WR(0x07EE, A);
cycles += 4;
nmi_pc = 0x8179;
nmi_poll("b3_L8173");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x817A;
nmi_poll("b3_L8173");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x817C;
nmi_poll("b3_L8173");
WR(0x07ED, A);
cycles += 4;
nmi_pc = 0x817F;
nmi_poll("b3_L8173");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8180;
nmi_poll("b3_L8173");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8182;
nmi_poll("b3_L8173");
WR(0x07EC, A);
cycles += 4;
nmi_pc = 0x8185;
nmi_poll("b3_L8173");
nmi_poll("b3_L8173");
cycles += 3;
b3_entry_8785(); return;
nmi_pc = 0x8188;
nmi_poll("b3_L8173");
}
static void __attribute__((used)) b3_L8188(void) {
nmi_pc = 0x8188;
nmi_poll("b3_L8188");
A = RD(0x4015); setZN(A);
cycles += 4;
nmi_pc = 0x818B;
nmi_poll("b3_L8188");
{ uint8_t _m = 0x0F; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x818D;
nmi_poll("b3_L8188");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x8190;
nmi_poll("b3_L8188");
b3_L8190();
return;
}
static void __attribute__((used)) b3_L8190(void) {
nmi_pc = 0x8190;
nmi_poll("b3_L8190");
cycles += 6;
return;
nmi_pc = 0x8191;
nmi_poll("b3_L8190");
}
static void __attribute__((used)) b3_entry_8191(void) {
nmi_pc = 0x8191;
nmi_poll("b3_entry_8191");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x8193;
nmi_poll("b3_entry_8191");
WR(0x89, A);
cycles += 3;
nmi_pc = 0x8195;
nmi_poll("b3_entry_8191");
WR(0x8A, A);
cycles += 3;
nmi_pc = 0x8197;
nmi_poll("b3_entry_8191");
WR(0x8B, A);
cycles += 3;
nmi_pc = 0x8199;
nmi_poll("b3_entry_8191");
WR(0x8C, A);
cycles += 3;
nmi_pc = 0x819B;
nmi_poll("b3_entry_8191");
X = 0x08; setZN(X);
cycles += 2;
nmi_pc = 0x819D;
nmi_poll("b3_entry_8191");
b3_L819D();
return;
}
static void __attribute__((used)) b3_L819D(void) {
b3_L819D_top:;
nmi_pc = 0x819D;
nmi_poll("b3_L819D");
nmi_poll("b3_L819D");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0x9F; S = (uint8_t)(S - 1);
b3_entry_81A3();
S = (uint8_t)(S + 2);
nmi_pc = 0x81A0;
nmi_poll("b3_L819D");
nmi_pc = 0x81A0;
nmi_poll("b3_L819D");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x81A1;
nmi_poll("b3_L819D");
cycles += 2;
nmi_pc = 0x819D;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b3_L819D"); goto b3_L819D_top; }
nmi_pc = 0x81A3;
nmi_poll("b3_L819D");
b3_entry_81A3();
return;
}
static void __attribute__((used)) b3_entry_81A3(void) {
nmi_pc = 0x81A3;
nmi_poll("b3_entry_81A3");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x81A6;
nmi_poll("b3_entry_81A3");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81A8;
nmi_poll("b3_entry_81A3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8190(); return; }
nmi_pc = 0x81AA;
nmi_poll("b3_entry_81A3");
A = RD((uint16_t)(0x0724 + X)); setZN(A);
cycles += 4 + ((((0x724 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x81AD;
nmi_poll("b3_entry_81A3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8190(); return; }
nmi_pc = 0x81AF;
nmi_poll("b3_entry_81A3");
WR(0x82, A);
cycles += 3;
nmi_pc = 0x81B1;
nmi_poll("b3_entry_81A3");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x81B4;
nmi_poll("b3_entry_81A3");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81B6;
nmi_poll("b3_entry_81A3");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x81B7;
nmi_poll("b3_entry_81A3");
A = RD((uint16_t)(0x89 + Y)); setZN(A);
cycles += 4 + ((((0x89 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0x81BA;
nmi_poll("b3_entry_81A3");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L81C0(); return; }
nmi_pc = 0x81BC;
nmi_poll("b3_entry_81A3");
WR((uint16_t)(0x89 + Y), X);
cycles += 4;
nmi_pc = 0x81BE;
nmi_poll("b3_entry_81A3");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x81C0;
nmi_poll("b3_entry_81A3");
b3_L81C0();
return;
}
static void __attribute__((used)) b3_L81C0(void) {
nmi_pc = 0x81C0;
nmi_poll("b3_L81C0");
WR(0x84, A);
cycles += 3;
nmi_pc = 0x81C2;
nmi_poll("b3_L81C0");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L81CA(); return; }
nmi_pc = 0x81C4;
nmi_poll("b3_L81C0");
nmi_poll("b3_L81C0");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xC6; S = (uint8_t)(S - 1);
b3_entry_856F();
S = (uint8_t)(S + 2);
nmi_pc = 0x81C7;
nmi_poll("b3_L81C0");
nmi_pc = 0x81C7;
nmi_poll("b3_L81C0");
nmi_poll("b3_L81C0");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xC9; S = (uint8_t)(S - 1);
b3_entry_8605();
S = (uint8_t)(S + 2);
nmi_pc = 0x81CA;
nmi_poll("b3_L81C0");
nmi_pc = 0x81CA;
nmi_poll("b3_L81C0");
b3_L81CA();
return;
}
static void __attribute__((used)) b3_L81CA(void) {
nmi_pc = 0x81CA;
nmi_poll("b3_L81CA");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x072D + X)) - 1); WR((uint16_t)(0x072D + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x81CD;
nmi_poll("b3_L81CA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8190(); return; }
nmi_pc = 0x81CF;
nmi_poll("b3_L81CA");
A = RD((uint16_t)(0x071B + X)); setZN(A);
cycles += 4 + ((((0x71B + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x81D2;
nmi_poll("b3_L81CA");
WR(0x81, A);
cycles += 3;
nmi_pc = 0x81D4;
nmi_poll("b3_L81CA");
b3_entry_81D4();
return;
}
static void __attribute__((used)) b3_entry_81D4(void) {
nmi_pc = 0x81D4;
nmi_poll("b3_entry_81D4");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x81D6;
nmi_poll("b3_entry_81D4");
b3_entry_81D6();
return;
}
static void __attribute__((used)) b3_entry_81D6(void) {
nmi_pc = 0x81D6;
nmi_poll("b3_entry_81D6");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x81D8;
nmi_poll("b3_entry_81D6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x81D9;
nmi_poll("b3_entry_81D6");
{ uint8_t _m = 0xA0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x81DB;
nmi_poll("b3_entry_81D6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b3_L8211(); return; }
nmi_pc = 0x81DD;
nmi_poll("b3_entry_81D6");
{ uint8_t _m = 0xB0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x81DF;
nmi_poll("b3_entry_81D6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b3_L8220(); return; }
nmi_pc = 0x81E1;
nmi_poll("b3_entry_81D6");
{ uint8_t _m = 0xC0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x81E3;
nmi_poll("b3_entry_81D6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b3_L821D(); return; }
nmi_pc = 0x81E5;
nmi_poll("b3_entry_81D6");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x81E7;
nmi_poll("b3_entry_81D6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b3_L8214(); return; }
nmi_pc = 0x81E9;
nmi_poll("b3_entry_81D6");
{ uint8_t _m = 0xE0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x81EB;
nmi_poll("b3_entry_81D6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b3_L8217(); return; }
nmi_pc = 0x81ED;
nmi_poll("b3_entry_81D6");
{ uint8_t _m = 0xF0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x81EF;
nmi_poll("b3_entry_81D6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b3_L821A(); return; }
nmi_pc = 0x81F1;
nmi_poll("b3_entry_81D6");
{ uint8_t _m = 0xFA; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x81F3;
nmi_poll("b3_entry_81D6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L81FE(); return; }
nmi_pc = 0x81F5;
nmi_poll("b3_entry_81D6");
A = RD(0x07EF); setZN(A);
cycles += 4;
nmi_pc = 0x81F8;
nmi_poll("b3_entry_81D6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L81FE(); return; }
nmi_pc = 0x81FA;
nmi_poll("b3_entry_81D6");
nmi_poll("b3_entry_81D6");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xFC; S = (uint8_t)(S - 1);
b3_entry_8527();
S = (uint8_t)(S + 2);
nmi_pc = 0x81FD;
nmi_poll("b3_entry_81D6");
nmi_pc = 0x81FD;
nmi_poll("b3_entry_81D6");
cycles += 6;
return;
nmi_pc = 0x81FE;
nmi_poll("b3_entry_81D6");
}
static void __attribute__((used)) b3_L81FE(void) {
nmi_pc = 0x81FE;
nmi_poll("b3_L81FE");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8200;
nmi_poll("b3_L81FE");
WR((uint16_t)(0x0763 + X), A);
cycles += 5;
nmi_pc = 0x8203;
nmi_poll("b3_L81FE");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x8206;
nmi_poll("b3_L81FE");
WR((uint16_t)(0x0724 + X), A);
cycles += 5;
nmi_pc = 0x8209;
nmi_poll("b3_L81FE");
A = 0xB0; setZN(A);
cycles += 2;
nmi_pc = 0x820B;
nmi_poll("b3_L81FE");
WR((uint16_t)(0x0709 + X), A);
cycles += 5;
nmi_pc = 0x820E;
nmi_poll("b3_L81FE");
nmi_poll("b3_L81FE");
cycles += 3;
b3_entry_84B6(); return;
nmi_pc = 0x8211;
nmi_poll("b3_L81FE");
}
static void __attribute__((used)) b3_L8211(void) {
nmi_pc = 0x8211;
nmi_poll("b3_L8211");
nmi_poll("b3_L8211");
cycles += 3;
b3_L83FA(); return;
nmi_pc = 0x8214;
nmi_poll("b3_L8211");
}
static void __attribute__((used)) b3_L8214(void) {
nmi_pc = 0x8214;
nmi_poll("b3_L8214");
nmi_poll("b3_L8214");
cycles += 3;
b3_entry_82D1(); return;
nmi_pc = 0x8217;
nmi_poll("b3_L8214");
}
static void __attribute__((used)) b3_L8217(void) {
nmi_pc = 0x8217;
nmi_poll("b3_L8217");
nmi_poll("b3_L8217");
cycles += 3;
b3_entry_833A(); return;
nmi_pc = 0x821A;
nmi_poll("b3_L8217");
}
static void __attribute__((used)) b3_L821A(void) {
nmi_pc = 0x821A;
nmi_poll("b3_L821A");
nmi_poll("b3_L821A");
cycles += 3;
b3_L839F(); return;
nmi_pc = 0x821D;
nmi_poll("b3_L821A");
}
static void __attribute__((used)) b3_L821D(void) {
nmi_pc = 0x821D;
nmi_poll("b3_L821D");
nmi_poll("b3_L821D");
cycles += 3;
b3_entry_8287(); return;
nmi_pc = 0x8220;
nmi_poll("b3_L821D");
}
static void __attribute__((used)) b3_L8220(void) {
nmi_pc = 0x8220;
nmi_poll("b3_L8220");
{ uint8_t _m = 0xA2; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8222;
nmi_poll("b3_L8220");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L826B(); return; }
nmi_pc = 0x8224;
nmi_poll("b3_L8220");
{ uint8_t _m = 0xA3; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8226;
nmi_poll("b3_L8220");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8279(); return; }
nmi_pc = 0x8228;
nmi_poll("b3_L8220");
{ uint8_t _m = 0xA4; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x822A;
nmi_poll("b3_L8220");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L824C(); return; }
nmi_pc = 0x822C;
nmi_poll("b3_L8220");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x822D;
nmi_poll("b3_L8220");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8230;
nmi_poll("b3_L8220");
{ uint8_t _m = 0xBF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8232;
nmi_poll("b3_L8220");
WR((uint16_t)(0x0700 + X), A);
cycles += 5;
nmi_pc = 0x8235;
nmi_poll("b3_L8220");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8237;
nmi_poll("b3_L8220");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8238;
nmi_poll("b3_L8220");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L8247(); return; }
nmi_pc = 0x823A;
nmi_poll("b3_L8220");
b3_L823A();
return;
}
static void __attribute__((used)) b3_L823A(void) {
nmi_pc = 0x823A;
nmi_poll("b3_L823A");
WR((uint16_t)(0x0709 + X), A);
cycles += 5;
nmi_pc = 0x823D;
nmi_poll("b3_L823A");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x823F;
nmi_poll("b3_L823A");
WR((uint16_t)(0x0763 + X), A);
cycles += 5;
nmi_pc = 0x8242;
nmi_poll("b3_L823A");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x8245;
nmi_poll("b3_L823A");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b3_entry_81D6(); return; }
nmi_pc = 0x8247;
nmi_poll("b3_L823A");
b3_L8247();
return;
}
static void __attribute__((used)) b3_L8247(void) {
nmi_pc = 0x8247;
nmi_poll("b3_L8247");
WR((uint16_t)(0x0712 + X), A);
cycles += 5;
nmi_pc = 0x824A;
nmi_poll("b3_L8247");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b3_entry_81D6(); return; }
nmi_pc = 0x824C;
nmi_poll("b3_L8247");
b3_L824C();
return;
}
static void __attribute__((used)) b3_L824C(void) {
nmi_pc = 0x824C;
nmi_poll("b3_L824C");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0x824E;
nmi_poll("b3_L824C");
WR(0x07DB, A);
cycles += 4;
nmi_pc = 0x8251;
nmi_poll("b3_L824C");
A = 0x39; setZN(A);
cycles += 2;
nmi_pc = 0x8253;
nmi_poll("b3_L824C");
WR(0x07DC, A);
cycles += 4;
nmi_pc = 0x8256;
nmi_poll("b3_L824C");
nmi_poll("b3_L824C");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x8259;
nmi_poll("b3_L824C");
}
static void __attribute__((used)) b3_L8259(void) {
nmi_pc = 0x8259;
nmi_poll("b3_L8259");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x825B;
nmi_poll("b3_L8259");
WR(0x07FC, A);
cycles += 4;
nmi_pc = 0x825E;
nmi_poll("b3_L8259");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x825F;
nmi_poll("b3_L8259");
nmi_poll("b3_L8259");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x8262;
nmi_poll("b3_L8259");
}
static void __attribute__((used)) b3_L8262(void) {
nmi_pc = 0x8262;
nmi_poll("b3_L8262");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8264;
nmi_poll("b3_L8262");
WR(0x07FB, A);
cycles += 4;
nmi_pc = 0x8267;
nmi_poll("b3_L8262");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8268;
nmi_poll("b3_L8262");
nmi_poll("b3_L8262");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x826B;
nmi_poll("b3_L8262");
}
static void __attribute__((used)) b3_L826B(void) {
nmi_pc = 0x826B;
nmi_poll("b3_L826B");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x826E;
nmi_poll("b3_L826B");
{ uint8_t _m = 0xBF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8270;
nmi_poll("b3_L826B");
WR((uint16_t)(0x0700 + X), A);
cycles += 5;
nmi_pc = 0x8273;
nmi_poll("b3_L826B");
A = RD(0x07FC); setZN(A);
cycles += 4;
nmi_pc = 0x8276;
nmi_poll("b3_L826B");
nmi_poll("b3_L826B");
cycles += 3;
b3_L823A(); return;
nmi_pc = 0x8279;
nmi_poll("b3_L826B");
}
static void __attribute__((used)) b3_L8279(void) {
nmi_pc = 0x8279;
nmi_poll("b3_L8279");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x827C;
nmi_poll("b3_L8279");
{ uint8_t _m = 0xBF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x827E;
nmi_poll("b3_L8279");
WR((uint16_t)(0x0700 + X), A);
cycles += 5;
nmi_pc = 0x8281;
nmi_poll("b3_L8279");
A = RD(0x07FB); setZN(A);
cycles += 4;
nmi_pc = 0x8284;
nmi_poll("b3_L8279");
nmi_poll("b3_L8279");
cycles += 3;
b3_L823A(); return;
nmi_pc = 0x8287;
nmi_poll("b3_L8279");
}
static void __attribute__((used)) b3_entry_8287(void) {
nmi_pc = 0x8287;
nmi_poll("b3_entry_8287");
{ uint8_t _m = 0xB2; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8289;
nmi_poll("b3_entry_8287");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8259(); return; }
nmi_pc = 0x828B;
nmi_poll("b3_entry_8287");
{ uint8_t _m = 0xB3; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x828D;
nmi_poll("b3_entry_8287");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8262(); return; }
nmi_pc = 0x828F;
nmi_poll("b3_entry_8287");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8290;
nmi_poll("b3_entry_8287");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L82A9(); return; }
nmi_pc = 0x8292;
nmi_poll("b3_entry_8287");
A = RD((uint16_t)(0x0736 + X)); setZN(A);
cycles += 4 + ((((0x736 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8295;
nmi_poll("b3_entry_8287");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L829E(); return; }
nmi_pc = 0x8297;
nmi_poll("b3_entry_8287");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8299;
nmi_poll("b3_entry_8287");
WR((uint16_t)(0x0736 + X), A);
cycles += 5;
nmi_pc = 0x829C;
nmi_poll("b3_entry_8287");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L82C0(); return; }
nmi_pc = 0x829E;
nmi_poll("b3_entry_8287");
b3_L829E();
return;
}
static void __attribute__((used)) b3_L829E(void) {
nmi_pc = 0x829E;
nmi_poll("b3_L829E");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0736 + X)) - 1); WR((uint16_t)(0x0736 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x82A1;
nmi_poll("b3_L829E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L82C0(); return; }
nmi_pc = 0x82A3;
nmi_poll("b3_L829E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82A4;
nmi_poll("b3_L829E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82A5;
nmi_poll("b3_L829E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82A6;
nmi_poll("b3_L829E");
nmi_poll("b3_L829E");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x82A9;
nmi_poll("b3_L829E");
}
static void __attribute__((used)) b3_L82A9(void) {
nmi_pc = 0x82A9;
nmi_poll("b3_L82A9");
A = RD((uint16_t)(0x073F + X)); setZN(A);
cycles += 4 + ((((0x73F + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x82AC;
nmi_poll("b3_L82A9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L82B5(); return; }
nmi_pc = 0x82AE;
nmi_poll("b3_L82A9");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x82B0;
nmi_poll("b3_L82A9");
WR((uint16_t)(0x073F + X), A);
cycles += 5;
nmi_pc = 0x82B3;
nmi_poll("b3_L82A9");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L82C0(); return; }
nmi_pc = 0x82B5;
nmi_poll("b3_L82A9");
b3_L82B5();
return;
}
static void __attribute__((used)) b3_L82B5(void) {
nmi_pc = 0x82B5;
nmi_poll("b3_L82B5");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x073F + X)) - 1); WR((uint16_t)(0x073F + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x82B8;
nmi_poll("b3_L82B5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L82C0(); return; }
nmi_pc = 0x82BA;
nmi_poll("b3_L82B5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82BB;
nmi_poll("b3_L82B5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82BC;
nmi_poll("b3_L82B5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82BD;
nmi_poll("b3_L82B5");
nmi_poll("b3_L82B5");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x82C0;
nmi_poll("b3_L82B5");
}
static void __attribute__((used)) b3_L82C0(void) {
nmi_pc = 0x82C0;
nmi_poll("b3_L82C0");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82C1;
nmi_poll("b3_L82C0");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x82C3;
nmi_poll("b3_L82C0");
WR(0x83, A);
cycles += 3;
nmi_pc = 0x82C5;
nmi_poll("b3_L82C0");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82C6;
nmi_poll("b3_L82C0");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x82C8;
nmi_poll("b3_L82C0");
WR(0x82, A);
cycles += 3;
nmi_pc = 0x82CA;
nmi_poll("b3_L82C0");
A = RD(0x83); setZN(A);
cycles += 3;
nmi_pc = 0x82CC;
nmi_poll("b3_L82C0");
WR(0x81, A);
cycles += 3;
nmi_pc = 0x82CE;
nmi_poll("b3_L82C0");
nmi_poll("b3_L82C0");
cycles += 3;
b3_entry_81D4(); return;
nmi_pc = 0x82D1;
nmi_poll("b3_L82C0");
}
static void __attribute__((used)) b3_entry_82D1(void) {
nmi_pc = 0x82D1;
nmi_poll("b3_entry_82D1");
{ uint8_t _m = 0xC2; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x82D3;
nmi_poll("b3_entry_82D1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L82FC(); return; }
nmi_pc = 0x82D5;
nmi_poll("b3_entry_82D1");
{ uint8_t _m = 0xC3; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x82D7;
nmi_poll("b3_entry_82D1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L82EF(); return; }
nmi_pc = 0x82D9;
nmi_poll("b3_entry_82D1");
{ uint8_t _m = 0xC4; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x82DB;
nmi_poll("b3_entry_82D1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L82F4(); return; }
nmi_pc = 0x82DD;
nmi_poll("b3_entry_82D1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x82DE;
nmi_poll("b3_entry_82D1");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x82E1;
nmi_poll("b3_entry_82D1");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L82E7(); return; }
nmi_pc = 0x82E3;
nmi_poll("b3_entry_82D1");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82E5;
nmi_poll("b3_entry_82D1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L82E9(); return; }
nmi_pc = 0x82E7;
nmi_poll("b3_entry_82D1");
b3_L82E7();
return;
}
static void __attribute__((used)) b3_L82E7(void) {
nmi_pc = 0x82E7;
nmi_poll("b3_L82E7");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82E9;
nmi_poll("b3_L82E7");
b3_L82E9();
return;
}
static void __attribute__((used)) b3_L82E9(void) {
nmi_pc = 0x82E9;
nmi_poll("b3_L82E9");
WR((uint16_t)(0x0700 + X), A);
cycles += 5;
nmi_pc = 0x82EC;
nmi_poll("b3_L82E9");
nmi_poll("b3_L82E9");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x82EF;
nmi_poll("b3_L82E9");
}
static void __attribute__((used)) b3_L82EF(void) {
nmi_pc = 0x82EF;
nmi_poll("b3_L82EF");
{ uint8_t _v = (uint8_t)(RD(0x80) + 1); WR(0x80, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x82F1;
nmi_poll("b3_L82EF");
nmi_poll("b3_L82EF");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x82F4;
nmi_poll("b3_L82EF");
}
static void __attribute__((used)) b3_L82F4(void) {
nmi_pc = 0x82F4;
nmi_poll("b3_L82F4");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x82F6;
nmi_poll("b3_L82F4");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82F7;
nmi_poll("b3_L82F4");
WR(0x80, A);
cycles += 3;
nmi_pc = 0x82F9;
nmi_poll("b3_L82F4");
nmi_poll("b3_L82F4");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x82FC;
nmi_poll("b3_L82F4");
}
static void __attribute__((used)) b3_L82FC(void) {
nmi_pc = 0x82FC;
nmi_poll("b3_L82FC");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x82FE;
nmi_poll("b3_L82FC");
{ uint8_t _m = 0x80; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8300;
nmi_poll("b3_L82FC");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x8303;
nmi_poll("b3_L82FC");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8305;
nmi_poll("b3_L82FC");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8319(); return; }
nmi_pc = 0x8307;
nmi_poll("b3_L82FC");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8309;
nmi_poll("b3_L82FC");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x830B;
nmi_poll("b3_L82FC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8322(); return; }
nmi_pc = 0x830D;
nmi_poll("b3_L82FC");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x830E;
nmi_poll("b3_L82FC");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8310;
nmi_poll("b3_L82FC");
WR((uint16_t)(0x0751 + X), A);
cycles += 5;
nmi_pc = 0x8313;
nmi_poll("b3_L82FC");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8314;
nmi_poll("b3_L82FC");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8316;
nmi_poll("b3_L82FC");
WR((uint16_t)(0x076C + X), A);
cycles += 5;
nmi_pc = 0x8319;
nmi_poll("b3_L82FC");
b3_L8319();
return;
}
static void __attribute__((used)) b3_L8319(void) {
nmi_pc = 0x8319;
nmi_poll("b3_L8319");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x831B;
nmi_poll("b3_L8319");
WR((uint16_t)(0x0763 + X), A);
cycles += 5;
nmi_pc = 0x831E;
nmi_poll("b3_L8319");
b3_L831E();
return;
}
static void __attribute__((used)) b3_L831E(void) {
nmi_pc = 0x831E;
nmi_poll("b3_L831E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x831F;
nmi_poll("b3_L831E");
nmi_poll("b3_L831E");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x8322;
nmi_poll("b3_L831E");
}
static void __attribute__((used)) b3_L8322(void) {
nmi_pc = 0x8322;
nmi_poll("b3_L8322");
A = RD((uint16_t)(0x0709 + X)); setZN(A);
cycles += 4 + ((((0x709 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8325;
nmi_poll("b3_L8322");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8327;
nmi_poll("b3_L8322");
WR((uint16_t)(0x0709 + X), A);
cycles += 5;
nmi_pc = 0x832A;
nmi_poll("b3_L8322");
WR((uint16_t)(0x076C + X), A);
cycles += 5;
nmi_pc = 0x832D;
nmi_poll("b3_L8322");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8330;
nmi_poll("b3_L8322");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8332;
nmi_poll("b3_L8322");
WR((uint16_t)(0x0763 + X), A);
cycles += 5;
nmi_pc = 0x8335;
nmi_poll("b3_L8322");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8337;
nmi_poll("b3_L8322");
nmi_poll("b3_L8322");
cycles += 3;
b3_L831E(); return;
nmi_pc = 0x833A;
nmi_poll("b3_L8322");
}
static void __attribute__((used)) b3_entry_833A(void) {
nmi_pc = 0x833A;
nmi_poll("b3_entry_833A");
{ uint8_t _m = 0xD2; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x833C;
nmi_poll("b3_entry_833A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8372(); return; }
nmi_pc = 0x833E;
nmi_poll("b3_entry_833A");
{ uint8_t _m = 0xD3; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8340;
nmi_poll("b3_entry_833A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L837B(); return; }
nmi_pc = 0x8342;
nmi_poll("b3_entry_833A");
{ uint8_t _m = 0xD4; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8344;
nmi_poll("b3_entry_833A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L838D(); return; }
nmi_pc = 0x8346;
nmi_poll("b3_entry_833A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8347;
nmi_poll("b3_entry_833A");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8349;
nmi_poll("b3_entry_833A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x834A;
nmi_poll("b3_entry_833A");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L836C(); return; }
nmi_pc = 0x834C;
nmi_poll("b3_entry_833A");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x834E;
nmi_poll("b3_entry_833A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8352(); return; }
nmi_pc = 0x8350;
nmi_poll("b3_entry_833A");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8352;
nmi_poll("b3_entry_833A");
b3_L8352();
return;
}
static void __attribute__((used)) b3_L8352(void) {
nmi_pc = 0x8352;
nmi_poll("b3_L8352");
WR((uint16_t)(0x0748 + X), A);
cycles += 5;
nmi_pc = 0x8355;
nmi_poll("b3_L8352");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8357;
nmi_poll("b3_L8352");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8358;
nmi_poll("b3_L8352");
WR((uint16_t)(0x07AB + X), A);
cycles += 5;
nmi_pc = 0x835B;
nmi_poll("b3_L8352");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x835D;
nmi_poll("b3_L8352");
WR((uint16_t)(0x07A2 + X), A);
cycles += 5;
nmi_pc = 0x8360;
nmi_poll("b3_L8352");
WR((uint16_t)(0x0799 + X), A);
cycles += 5;
nmi_pc = 0x8363;
nmi_poll("b3_L8352");
A = RD((uint16_t)(0x07BD + X)); setZN(A);
cycles += 4 + ((((0x7BD + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8366;
nmi_poll("b3_L8352");
WR((uint16_t)(0x07B4 + X), A);
cycles += 5;
nmi_pc = 0x8369;
nmi_poll("b3_L8352");
nmi_poll("b3_L8352");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x836C;
nmi_poll("b3_L8352");
}
static void __attribute__((used)) b3_L836C(void) {
nmi_pc = 0x836C;
nmi_poll("b3_L836C");
WR((uint16_t)(0x075A + X), A);
cycles += 5;
nmi_pc = 0x836F;
nmi_poll("b3_L836C");
nmi_poll("b3_L836C");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x8372;
nmi_poll("b3_L836C");
}
static void __attribute__((used)) b3_L8372(void) {
nmi_pc = 0x8372;
nmi_poll("b3_L8372");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8374;
nmi_poll("b3_L8372");
WR((uint16_t)(0x07BD + X), A);
cycles += 5;
nmi_pc = 0x8377;
nmi_poll("b3_L8372");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8378;
nmi_poll("b3_L8372");
nmi_poll("b3_L8372");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x837B;
nmi_poll("b3_L8372");
}
static void __attribute__((used)) b3_L837B(void) {
nmi_pc = 0x837B;
nmi_poll("b3_L837B");
A = RD((uint16_t)(0x07C6 + X)); setZN(A);
cycles += 4 + ((((0x7C6 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x837E;
nmi_poll("b3_L837B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8384(); return; }
nmi_pc = 0x8380;
nmi_poll("b3_L837B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8382;
nmi_poll("b3_L837B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8387(); return; }
nmi_pc = 0x8384;
nmi_poll("b3_L837B");
b3_L8384();
return;
}
static void __attribute__((used)) b3_L8384(void) {
nmi_pc = 0x8384;
nmi_poll("b3_L8384");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8386;
nmi_poll("b3_L8384");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8387;
nmi_poll("b3_L8384");
b3_L8387();
return;
}
static void __attribute__((used)) b3_L8387(void) {
nmi_pc = 0x8387;
nmi_poll("b3_L8387");
WR((uint16_t)(0x07C6 + X), A);
cycles += 5;
nmi_pc = 0x838A;
nmi_poll("b3_L8387");
nmi_poll("b3_L8387");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x838D;
nmi_poll("b3_L8387");
}
static void __attribute__((used)) b3_L838D(void) {
nmi_pc = 0x838D;
nmi_poll("b3_L838D");
A = RD((uint16_t)(0x07CF + X)); setZN(A);
cycles += 4 + ((((0x7CF + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8390;
nmi_poll("b3_L838D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8396(); return; }
nmi_pc = 0x8392;
nmi_poll("b3_L838D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8394;
nmi_poll("b3_L838D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8399(); return; }
nmi_pc = 0x8396;
nmi_poll("b3_L838D");
b3_L8396();
return;
}
static void __attribute__((used)) b3_L8396(void) {
nmi_pc = 0x8396;
nmi_poll("b3_L8396");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8398;
nmi_poll("b3_L8396");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8399;
nmi_poll("b3_L8396");
b3_L8399();
return;
}
static void __attribute__((used)) b3_L8399(void) {
nmi_pc = 0x8399;
nmi_poll("b3_L8399");
WR((uint16_t)(0x07CF + X), A);
cycles += 5;
nmi_pc = 0x839C;
nmi_poll("b3_L8399");
nmi_poll("b3_L8399");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x839F;
nmi_poll("b3_L8399");
}
static void __attribute__((used)) b3_L839F(void) {
nmi_pc = 0x839F;
nmi_poll("b3_L839F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x83A0;
nmi_poll("b3_L839F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L83D4(); return; }
nmi_pc = 0x83A2;
nmi_poll("b3_L839F");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x83A3;
nmi_poll("b3_L839F");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x83A4;
nmi_poll("b3_L839F");
A = RD((uint16_t)(0x0775 + X)); setZN(A);
cycles += 4 + ((((0x775 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x83A7;
nmi_poll("b3_L839F");
WR(0x85, A);
cycles += 3;
nmi_pc = 0x83A9;
nmi_poll("b3_L839F");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0x83AB;
nmi_poll("b3_L839F");
WR(0x86, A);
cycles += 3;
nmi_pc = 0x83AD;
nmi_poll("b3_L839F");
A = RD(0x81); setZN(A);
cycles += 3;
nmi_pc = 0x83AF;
nmi_poll("b3_L839F");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x83B1;
nmi_poll("b3_L839F");
WR((uint16_t)(RD(0x85) | ((uint16_t)RD((uint16_t)((0x85 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x83B3;
nmi_poll("b3_L839F");
A = RD(0x82); setZN(A);
cycles += 3;
nmi_pc = 0x83B5;
nmi_poll("b3_L839F");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x83B6;
nmi_poll("b3_L839F");
WR((uint16_t)(RD(0x85) | ((uint16_t)RD((uint16_t)((0x85 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x83B8;
nmi_poll("b3_L839F");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x83B9;
nmi_poll("b3_L839F");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x83BA;
nmi_poll("b3_L839F");
WR((uint16_t)(RD(0x85) | ((uint16_t)RD((uint16_t)((0x85 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x83BC;
nmi_poll("b3_L839F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0775 + X)) + 1); WR((uint16_t)(0x0775 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x83BF;
nmi_poll("b3_L839F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0775 + X)) + 1); WR((uint16_t)(0x0775 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x83C2;
nmi_poll("b3_L839F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0775 + X)) + 1); WR((uint16_t)(0x0775 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x83C5;
nmi_poll("b3_L839F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x83C6;
nmi_poll("b3_L839F");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x83C8;
nmi_poll("b3_L839F");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x83C9;
nmi_poll("b3_L839F");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x83CA;
nmi_poll("b3_L839F");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x83CC;
nmi_poll("b3_L839F");
WR(0x82, A);
cycles += 3;
nmi_pc = 0x83CE;
nmi_poll("b3_L839F");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x83CF;
nmi_poll("b3_L839F");
WR(0x81, A);
cycles += 3;
nmi_pc = 0x83D1;
nmi_poll("b3_L839F");
nmi_poll("b3_L839F");
cycles += 3;
b3_entry_81D4(); return;
nmi_pc = 0x83D4;
nmi_poll("b3_L839F");
}
static void __attribute__((used)) b3_L83D4(void) {
nmi_pc = 0x83D4;
nmi_poll("b3_L83D4");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0775 + X)) - 1); WR((uint16_t)(0x0775 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x83D7;
nmi_poll("b3_L83D4");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0775 + X)) - 1); WR((uint16_t)(0x0775 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x83DA;
nmi_poll("b3_L83D4");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0775 + X)) - 1); WR((uint16_t)(0x0775 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x83DD;
nmi_poll("b3_L83D4");
A = RD((uint16_t)(0x0775 + X)); setZN(A);
cycles += 4 + ((((0x775 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x83E0;
nmi_poll("b3_L83D4");
WR(0x85, A);
cycles += 3;
nmi_pc = 0x83E2;
nmi_poll("b3_L83D4");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0x83E4;
nmi_poll("b3_L83D4");
WR(0x86, A);
cycles += 3;
nmi_pc = 0x83E6;
nmi_poll("b3_L83D4");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x83E8;
nmi_poll("b3_L83D4");
{ _cycpp = (uint16_t)(RD(0x85) | ((uint16_t)RD((uint16_t)(((0x85) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x83EA;
nmi_poll("b3_L83D4");
WR(0x81, A);
cycles += 3;
nmi_pc = 0x83EC;
nmi_poll("b3_L83D4");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x83ED;
nmi_poll("b3_L83D4");
{ _cycpp = (uint16_t)(RD(0x85) | ((uint16_t)RD((uint16_t)(((0x85) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x83EF;
nmi_poll("b3_L83D4");
WR(0x82, A);
cycles += 3;
nmi_pc = 0x83F1;
nmi_poll("b3_L83D4");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x83F2;
nmi_poll("b3_L83D4");
{ _cycpp = (uint16_t)(RD(0x85) | ((uint16_t)RD((uint16_t)(((0x85) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x83F4;
nmi_poll("b3_L83D4");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x83F5;
nmi_poll("b3_L83D4");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x83F6;
nmi_poll("b3_L83D4");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x83F7;
nmi_poll("b3_L83D4");
nmi_poll("b3_L83D4");
cycles += 3;
b3_entry_81D6(); return;
nmi_pc = 0x83FA;
nmi_poll("b3_L83D4");
}
static void __attribute__((used)) b3_L83FA(void) {
nmi_pc = 0x83FA;
nmi_poll("b3_L83FA");
WR(0x83, A);
cycles += 3;
nmi_pc = 0x83FC;
nmi_poll("b3_L83FA");
A = RD((uint16_t)(0x07C6 + X)); setZN(A);
cycles += 4 + ((((0x7C6 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x83FF;
nmi_poll("b3_L83FA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L840E(); return; }
nmi_pc = 0x8401;
nmi_poll("b3_L83FA");
A = RD((uint16_t)(0x07CF + X)); setZN(A);
cycles += 4 + ((((0x7CF + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8404;
nmi_poll("b3_L83FA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L840B(); return; }
nmi_pc = 0x8406;
nmi_poll("b3_L83FA");
A = RD(0x83); setZN(A);
cycles += 3;
nmi_pc = 0x8408;
nmi_poll("b3_L83FA");
nmi_poll("b3_L83FA");
cycles += 3;
b3_L840E(); return;
nmi_pc = 0x840B;
nmi_poll("b3_L83FA");
}
static void __attribute__((used)) b3_L840B(void) {
nmi_pc = 0x840B;
nmi_poll("b3_L840B");
{ _cycpp = (uint16_t)(RD(0x81) | ((uint16_t)RD((uint16_t)(((0x81) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x840D;
nmi_poll("b3_L840B");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x840E;
nmi_poll("b3_L840B");
b3_L840E();
return;
}
static void __attribute__((used)) b3_L840E(void) {
nmi_pc = 0x840E;
nmi_poll("b3_L840E");
WR((uint16_t)(0x072D + X), A);
cycles += 5;
nmi_pc = 0x8411;
nmi_poll("b3_L840E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8412;
nmi_poll("b3_L840E");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x8413;
nmi_poll("b3_L840E");
{ uint8_t _m = RD(0x81); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x8415;
nmi_poll("b3_L840E");
WR((uint16_t)(0x071B + X), A);
cycles += 5;
nmi_pc = 0x8418;
nmi_poll("b3_L840E");
A = RD(0x82); setZN(A);
cycles += 3;
nmi_pc = 0x841A;
nmi_poll("b3_L840E");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x841C;
nmi_poll("b3_L840E");
WR((uint16_t)(0x0724 + X), A);
cycles += 5;
nmi_pc = 0x841F;
nmi_poll("b3_L840E");
A = RD((uint16_t)(0x07CF + X)); setZN(A);
cycles += 4 + ((((0x7CF + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8422;
nmi_poll("b3_L840E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L842B(); return; }
nmi_pc = 0x8424;
nmi_poll("b3_L840E");
A = RD(0x83); setZN(A);
cycles += 3;
nmi_pc = 0x8426;
nmi_poll("b3_L840E");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L842B(); return; }
nmi_pc = 0x8428;
nmi_poll("b3_L840E");
nmi_poll("b3_L840E");
cycles += 3;
b3_entry_84B6(); return;
nmi_pc = 0x842B;
nmi_poll("b3_L840E");
}
static void __attribute__((used)) b3_L842B(void) {
nmi_pc = 0x842B;
nmi_poll("b3_L842B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x842C;
nmi_poll("b3_L842B");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x842D;
nmi_poll("b3_L842B");
A = RD((uint16_t)(0x86C3 + Y)); setZN(A);
cycles += 4 + ((((0x86C3 + Y) & 0xFF00) != 0x8600) ? 1 : 0);
nmi_pc = 0x8430;
nmi_poll("b3_L842B");
WR(0x81, A);
cycles += 3;
nmi_pc = 0x8432;
nmi_poll("b3_L842B");
WR((uint16_t)(0x0790 + X), A);
cycles += 5;
nmi_pc = 0x8435;
nmi_poll("b3_L842B");
A = RD((uint16_t)(0x86C4 + Y)); setZN(A);
cycles += 4 + ((((0x86C4 + Y) & 0xFF00) != 0x8600) ? 1 : 0);
nmi_pc = 0x8438;
nmi_poll("b3_L842B");
{ uint8_t _m = 0x08; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x843A;
nmi_poll("b3_L842B");
WR(0x82, A);
cycles += 3;
nmi_pc = 0x843C;
nmi_poll("b3_L842B");
WR((uint16_t)(0x077E + X), A);
cycles += 5;
nmi_pc = 0x843F;
nmi_poll("b3_L842B");
A = RD(0x84); setZN(A);
cycles += 3;
nmi_pc = 0x8441;
nmi_poll("b3_L842B");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_entry_8446(); return; }
nmi_pc = 0x8443;
nmi_poll("b3_L842B");
nmi_poll("b3_L842B");
cycles += 3;
b3_entry_84E6(); return;
nmi_pc = 0x8446;
nmi_poll("b3_L842B");
}
static void __attribute__((used)) b3_entry_8446(void) {
nmi_pc = 0x8446;
nmi_poll("b3_entry_8446");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8449;
nmi_poll("b3_entry_8446");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x844A;
nmi_poll("b3_entry_8446");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x844B;
nmi_poll("b3_entry_8446");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x844C;
nmi_poll("b3_entry_8446");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x844F;
nmi_poll("b3_entry_8446");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L8496(); return; }
nmi_pc = 0x8451;
nmi_poll("b3_entry_8446");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x8452;
nmi_poll("b3_entry_8446");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8454;
nmi_poll("b3_entry_8446");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L845B(); return; }
nmi_pc = 0x8456;
nmi_poll("b3_entry_8446");
A = RD(0x07FA); setZN(A);
cycles += 4;
nmi_pc = 0x8459;
nmi_poll("b3_entry_8446");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8461(); return; }
nmi_pc = 0x845B;
nmi_poll("b3_entry_8446");
b3_L845B();
return;
}
static void __attribute__((used)) b3_L845B(void) {
nmi_pc = 0x845B;
nmi_poll("b3_L845B");
A = RD((uint16_t)(0x0709 + X)); setZN(A);
cycles += 4 + ((((0x709 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x845E;
nmi_poll("b3_L845B");
nmi_poll("b3_L845B");
cycles += 3;
b3_L8493(); return;
nmi_pc = 0x8461;
nmi_poll("b3_L845B");
}
static void __attribute__((used)) b3_L8461(void) {
nmi_pc = 0x8461;
nmi_poll("b3_L8461");
A = RD((uint16_t)(0x0709 + X)); setZN(A);
cycles += 4 + ((((0x709 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8464;
nmi_poll("b3_L8461");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8466;
nmi_poll("b3_L8461");
WR(0x07FE, A);
cycles += 4;
nmi_pc = 0x8469;
nmi_poll("b3_L8461");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x846B;
nmi_poll("b3_L8461");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8479(); return; }
nmi_pc = 0x846D;
nmi_poll("b3_L8461");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x846F;
nmi_poll("b3_L8461");
WR(0x07FE, A);
cycles += 4;
nmi_pc = 0x8472;
nmi_poll("b3_L8461");
A = RD((uint16_t)(0x0709 + X)); setZN(A);
cycles += 4 + ((((0x709 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8475;
nmi_poll("b3_L8461");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8477;
nmi_poll("b3_L8461");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L847E(); return; }
nmi_pc = 0x8479;
nmi_poll("b3_L8461");
b3_L8479();
return;
}
static void __attribute__((used)) b3_L8479(void) {
nmi_pc = 0x8479;
nmi_poll("b3_L8479");
A = RD((uint16_t)(0x0709 + X)); setZN(A);
cycles += 4 + ((((0x709 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x847C;
nmi_poll("b3_L8479");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x847E;
nmi_poll("b3_L8479");
b3_L847E();
return;
}
static void __attribute__((used)) b3_L847E(void) {
nmi_pc = 0x847E;
nmi_poll("b3_L847E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x847F;
nmi_poll("b3_L847E");
{ uint8_t _m = RD(0x07FA); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x8482;
nmi_poll("b3_L847E");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L8490(); return; }
nmi_pc = 0x8484;
nmi_poll("b3_L847E");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8486;
nmi_poll("b3_L847E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L848C(); return; }
nmi_pc = 0x8488;
nmi_poll("b3_L847E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x848A;
nmi_poll("b3_L847E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8493(); return; }
nmi_pc = 0x848C;
nmi_poll("b3_L847E");
b3_L848C();
return;
}
static void __attribute__((used)) b3_L848C(void) {
nmi_pc = 0x848C;
nmi_poll("b3_L848C");
A = 0xB0; setZN(A);
cycles += 2;
nmi_pc = 0x848E;
nmi_poll("b3_L848C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8493(); return; }
nmi_pc = 0x8490;
nmi_poll("b3_L848C");
b3_L8490();
return;
}
static void __attribute__((used)) b3_L8490(void) {
nmi_pc = 0x8490;
nmi_poll("b3_L8490");
{ uint8_t _m = RD(0x07FE); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8493;
nmi_poll("b3_L8490");
b3_L8493();
return;
}
static void __attribute__((used)) b3_L8493(void) {
nmi_pc = 0x8493;
nmi_poll("b3_L8493");
WR((uint16_t)(0x4000 + Y), A);
cycles += 5;
nmi_pc = 0x8496;
nmi_poll("b3_L8493");
b3_L8496();
return;
}
static void __attribute__((used)) b3_L8496(void) {
nmi_pc = 0x8496;
nmi_poll("b3_L8496");
A = RD((uint16_t)(0x0712 + X)); setZN(A);
cycles += 4 + ((((0x712 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8499;
nmi_poll("b3_L8496");
WR((uint16_t)(0x4001 + Y), A);
cycles += 5;
nmi_pc = 0x849C;
nmi_poll("b3_L8496");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x849F;
nmi_poll("b3_L8496");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L84A6(); return; }
nmi_pc = 0x84A1;
nmi_poll("b3_L8496");
A = RD(0x82); setZN(A);
cycles += 3;
nmi_pc = 0x84A3;
nmi_poll("b3_L8496");
WR((uint16_t)(0x4003 + Y), A);
cycles += 5;
nmi_pc = 0x84A6;
nmi_poll("b3_L8496");
b3_L84A6();
return;
}
static void __attribute__((used)) b3_L84A6(void) {
nmi_pc = 0x84A6;
nmi_poll("b3_L84A6");
A = RD((uint16_t)(0x075A + X)); setZN(A);
cycles += 4 + ((((0x75A + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x84A9;
nmi_poll("b3_L84A6");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x84AA;
nmi_poll("b3_L84A6");
{ uint8_t _m = RD(0x81); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x84AC;
nmi_poll("b3_L84A6");
WR((uint16_t)(0x4002 + Y), A);
cycles += 5;
nmi_pc = 0x84AF;
nmi_poll("b3_L84A6");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x84B2;
nmi_poll("b3_L84A6");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x84B4;
nmi_poll("b3_L84A6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L84EB(); return; }
nmi_pc = 0x84B6;
nmi_poll("b3_L84A6");
b3_entry_84B6();
return;
}
static void __attribute__((used)) b3_entry_84B6(void) {
nmi_pc = 0x84B6;
nmi_poll("b3_entry_84B6");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x84B9;
nmi_poll("b3_entry_84B6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x84BA;
nmi_poll("b3_entry_84B6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x84BB;
nmi_poll("b3_entry_84B6");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x84BC;
nmi_poll("b3_entry_84B6");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x84BE;
nmi_poll("b3_entry_84B6");
WR((uint16_t)(0x0763 + X), A);
cycles += 5;
nmi_pc = 0x84C1;
nmi_poll("b3_entry_84B6");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x84C4;
nmi_poll("b3_entry_84B6");
WR((uint16_t)(0x077E + X), A);
cycles += 5;
nmi_pc = 0x84C7;
nmi_poll("b3_entry_84B6");
WR((uint16_t)(0x0790 + X), A);
cycles += 5;
nmi_pc = 0x84CA;
nmi_poll("b3_entry_84B6");
A = RD(0x84); setZN(A);
cycles += 3;
nmi_pc = 0x84CC;
nmi_poll("b3_entry_84B6");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_entry_84E6(); return; }
nmi_pc = 0x84CE;
nmi_poll("b3_entry_84B6");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x84D0;
nmi_poll("b3_entry_84B6");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x84D2;
nmi_poll("b3_entry_84B6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L84DB(); return; }
nmi_pc = 0x84D4;
nmi_poll("b3_entry_84B6");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x84D6;
nmi_poll("b3_entry_84B6");
WR((uint16_t)(0x4000 + Y), A);
cycles += 5;
nmi_pc = 0x84D9;
nmi_poll("b3_entry_84B6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_entry_84E6(); return; }
nmi_pc = 0x84DB;
nmi_poll("b3_entry_84B6");
b3_L84DB();
return;
}
static void __attribute__((used)) b3_L84DB(void) {
nmi_pc = 0x84DB;
nmi_poll("b3_L84DB");
WR((uint16_t)(0x4000 + Y), A);
cycles += 5;
nmi_pc = 0x84DE;
nmi_poll("b3_L84DB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x84E0;
nmi_poll("b3_L84DB");
WR((uint16_t)(0x4001 + Y), A);
cycles += 5;
nmi_pc = 0x84E3;
nmi_poll("b3_L84DB");
WR((uint16_t)(0x4002 + Y), A);
cycles += 5;
nmi_pc = 0x84E6;
nmi_poll("b3_L84DB");
b3_entry_84E6();
return;
}
static void __attribute__((used)) b3_entry_84E6(void) {
nmi_pc = 0x84E6;
nmi_poll("b3_entry_84E6");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x84E9;
nmi_poll("b3_entry_84E6");
{ uint8_t _m = 0xBF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x84EB;
nmi_poll("b3_entry_84E6");
b3_L84EB();
return;
}
static void __attribute__((used)) b3_L84EB(void) {
nmi_pc = 0x84EB;
nmi_poll("b3_L84EB");
WR((uint16_t)(0x0700 + X), A);
cycles += 5;
nmi_pc = 0x84EE;
nmi_poll("b3_L84EB");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x84F1;
nmi_poll("b3_L84EB");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L84F9(); return; }
nmi_pc = 0x84F3;
nmi_poll("b3_L84EB");
A = RD((uint16_t)(0x07BD + X)); setZN(A);
cycles += 4 + ((((0x7BD + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x84F6;
nmi_poll("b3_L84EB");
WR((uint16_t)(0x07B4 + X), A);
cycles += 5;
nmi_pc = 0x84F9;
nmi_poll("b3_L84EB");
b3_L84F9();
return;
}
static void __attribute__((used)) b3_L84F9(void) {
nmi_pc = 0x84F9;
nmi_poll("b3_L84F9");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x84FC;
nmi_poll("b3_L84F9");
cycles += 2;
if (((P & 0x80))) { cycles += 2; b3_L8526(); return; }
nmi_pc = 0x84FE;
nmi_poll("b3_L84F9");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8501;
nmi_poll("b3_L84F9");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8503;
nmi_poll("b3_L84F9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8526(); return; }
nmi_pc = 0x8505;
nmi_poll("b3_L84F9");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8508;
nmi_poll("b3_L84F9");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L8526(); return; }
nmi_pc = 0x850A;
nmi_poll("b3_L84F9");
{ uint8_t _m = 0xDF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x850C;
nmi_poll("b3_L84F9");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x850F;
nmi_poll("b3_L84F9");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8511;
nmi_poll("b3_L84F9");
WR((uint16_t)(0x0763 + X), A);
cycles += 5;
nmi_pc = 0x8514;
nmi_poll("b3_L84F9");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8517;
nmi_poll("b3_L84F9");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8519;
nmi_poll("b3_L84F9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8523(); return; }
nmi_pc = 0x851B;
nmi_poll("b3_L84F9");
A = RD((uint16_t)(0x0709 + X)); setZN(A);
cycles += 4 + ((((0x709 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x851E;
nmi_poll("b3_L84F9");
WR((uint16_t)(0x076C + X), A);
cycles += 5;
nmi_pc = 0x8521;
nmi_poll("b3_L84F9");
WR(0x87, A);
cycles += 3;
nmi_pc = 0x8523;
nmi_poll("b3_L84F9");
b3_L8523();
return;
}
static void __attribute__((used)) b3_L8523(void) {
nmi_pc = 0x8523;
nmi_poll("b3_L8523");
nmi_poll("b3_L8523");
cycles += 3;
b3_entry_862C(); return;
nmi_pc = 0x8526;
nmi_poll("b3_L8523");
}
static void __attribute__((used)) b3_L8526(void) {
nmi_pc = 0x8526;
nmi_poll("b3_L8526");
cycles += 6;
return;
nmi_pc = 0x8527;
nmi_poll("b3_L8526");
}
static void __attribute__((used)) b3_entry_8527(void) {
nmi_pc = 0x8527;
nmi_poll("b3_entry_8527");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x8528;
nmi_poll("b3_entry_8527");
WR(0x07FE, A);
cycles += 4;
nmi_pc = 0x852B;
nmi_poll("b3_entry_8527");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x852C;
nmi_poll("b3_entry_8527");
WR(0x07FF, A);
cycles += 4;
nmi_pc = 0x852F;
nmi_poll("b3_entry_8527");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8532;
nmi_poll("b3_entry_8527");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8534;
nmi_poll("b3_entry_8527");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8535;
nmi_poll("b3_entry_8527");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8536;
nmi_poll("b3_entry_8527");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8537;
nmi_poll("b3_entry_8527");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8538;
nmi_poll("b3_entry_8527");
A = RD((uint16_t)(0x077E + X)); setZN(A);
cycles += 4 + ((((0x77E + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x853B;
nmi_poll("b3_entry_8527");
WR((uint16_t)(0x4003 + Y), A);
cycles += 5;
nmi_pc = 0x853E;
nmi_poll("b3_entry_8527");
A = RD((uint16_t)(0x075A + X)); setZN(A);
cycles += 4 + ((((0x75A + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8541;
nmi_poll("b3_entry_8527");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8542;
nmi_poll("b3_entry_8527");
{ uint8_t _m = RD((uint16_t)(0x0790 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x790 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8545;
nmi_poll("b3_entry_8527");
WR((uint16_t)(0x4002 + Y), A);
cycles += 5;
nmi_pc = 0x8548;
nmi_poll("b3_entry_8527");
A = RD((uint16_t)(0x0709 + X)); setZN(A);
cycles += 4 + ((((0x709 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x854B;
nmi_poll("b3_entry_8527");
WR((uint16_t)(0x4000 + Y), A);
cycles += 5;
nmi_pc = 0x854E;
nmi_poll("b3_entry_8527");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8551;
nmi_poll("b3_entry_8527");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L8558(); return; }
nmi_pc = 0x8553;
nmi_poll("b3_entry_8527");
A = 0xB0; setZN(A);
cycles += 2;
nmi_pc = 0x8555;
nmi_poll("b3_entry_8527");
WR((uint16_t)(0x4000 + Y), A);
cycles += 5;
nmi_pc = 0x8558;
nmi_poll("b3_entry_8527");
b3_L8558();
return;
}
static void __attribute__((used)) b3_L8558(void) {
nmi_pc = 0x8558;
nmi_poll("b3_L8558");
A = 0x88; setZN(A);
cycles += 2;
nmi_pc = 0x855A;
nmi_poll("b3_L8558");
WR((uint16_t)(0x4001 + Y), A);
cycles += 5;
nmi_pc = 0x855D;
nmi_poll("b3_L8558");
Y = RD(0x07FF); setZN(Y);
cycles += 4;
nmi_pc = 0x8560;
nmi_poll("b3_L8558");
X = RD(0x07FE); setZN(X);
cycles += 4;
nmi_pc = 0x8563;
nmi_poll("b3_L8558");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8565;
nmi_poll("b3_L8558");
WR((uint16_t)(0x0763 + X), A);
cycles += 5;
nmi_pc = 0x8568;
nmi_poll("b3_L8558");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x856B;
nmi_poll("b3_L8558");
WR((uint16_t)(0x0724 + X), A);
cycles += 5;
nmi_pc = 0x856E;
nmi_poll("b3_L8558");
cycles += 6;
return;
nmi_pc = 0x856F;
nmi_poll("b3_L8558");
}
static void __attribute__((used)) b3_entry_856F(void) {
nmi_pc = 0x856F;
nmi_poll("b3_entry_856F");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8572;
nmi_poll("b3_entry_856F");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L857C(); return; }
nmi_pc = 0x8574;
nmi_poll("b3_entry_856F");
A = RD((uint16_t)(0x07B4 + X)); setZN(A);
cycles += 4 + ((((0x7B4 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8577;
nmi_poll("b3_entry_856F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L857D(); return; }
nmi_pc = 0x8579;
nmi_poll("b3_entry_856F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x07B4 + X)) - 1); WR((uint16_t)(0x07B4 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x857C;
nmi_poll("b3_entry_856F");
b3_L857C();
return;
}
static void __attribute__((used)) b3_L857C(void) {
nmi_pc = 0x857C;
nmi_poll("b3_L857C");
cycles += 6;
return;
nmi_pc = 0x857D;
nmi_poll("b3_L857C");
}
static void __attribute__((used)) b3_L857D(void) {
nmi_pc = 0x857D;
nmi_poll("b3_L857D");
A = RD((uint16_t)(0x07A2 + X)); setZN(A);
cycles += 4 + ((((0x7A2 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8580;
nmi_poll("b3_L857D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L85EB(); return; }
nmi_pc = 0x8582;
nmi_poll("b3_L857D");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8585;
nmi_poll("b3_L857D");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8587;
nmi_poll("b3_L857D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L85B7(); return; }
nmi_pc = 0x8589;
nmi_poll("b3_L857D");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x858C;
nmi_poll("b3_L857D");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x858E;
nmi_poll("b3_L857D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L859F(); return; }
nmi_pc = 0x8590;
nmi_poll("b3_L857D");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8593;
nmi_poll("b3_L857D");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8595;
nmi_poll("b3_L857D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8596;
nmi_poll("b3_L857D");
{ uint8_t _m = RD((uint16_t)(0x0799 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x799 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8599;
nmi_poll("b3_L857D");
WR((uint16_t)(0x0799 + X), A);
cycles += 5;
nmi_pc = 0x859C;
nmi_poll("b3_L857D");
nmi_poll("b3_L857D");
cycles += 3;
b3_entry_85A2(); return;
nmi_pc = 0x859F;
nmi_poll("b3_L857D");
}
static void __attribute__((used)) b3_L859F(void) {
nmi_pc = 0x859F;
nmi_poll("b3_L859F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0799 + X)) + 1); WR((uint16_t)(0x0799 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x85A2;
nmi_poll("b3_L859F");
b3_entry_85A2();
return;
}
static void __attribute__((used)) b3_entry_85A2(void) {
nmi_pc = 0x85A2;
nmi_poll("b3_entry_85A2");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85A5;
nmi_poll("b3_entry_85A2");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x85A7;
nmi_poll("b3_entry_85A2");
{ uint8_t _m = RD((uint16_t)(0x0799 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0x799 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85AA;
nmi_poll("b3_entry_85A2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_entry_85E5(); return; }
nmi_pc = 0x85AC;
nmi_poll("b3_entry_85A2");
b3_L85AC();
return;
}
static void __attribute__((used)) b3_L85AC(void) {
nmi_pc = 0x85AC;
nmi_poll("b3_L85AC");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85AF;
nmi_poll("b3_L85AC");
{ uint8_t _m = 0x40; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x85B1;
nmi_poll("b3_L85AC");
WR((uint16_t)(0x0748 + X), A);
cycles += 5;
nmi_pc = 0x85B4;
nmi_poll("b3_L85AC");
nmi_poll("b3_L85AC");
cycles += 3;
b3_entry_85E5(); return;
nmi_pc = 0x85B7;
nmi_poll("b3_L85AC");
}
static void __attribute__((used)) b3_L85B7(void) {
nmi_pc = 0x85B7;
nmi_poll("b3_L85B7");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85BA;
nmi_poll("b3_L85B7");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x85BC;
nmi_poll("b3_L85B7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L85D3(); return; }
nmi_pc = 0x85BE;
nmi_poll("b3_L85B7");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85C1;
nmi_poll("b3_L85B7");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x85C3;
nmi_poll("b3_L85B7");
WR(0x07FF, A);
cycles += 4;
nmi_pc = 0x85C6;
nmi_poll("b3_L85B7");
A = RD((uint16_t)(0x0799 + X)); setZN(A);
cycles += 4 + ((((0x799 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85C9;
nmi_poll("b3_L85B7");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x85CA;
nmi_poll("b3_L85B7");
{ uint8_t _m = RD(0x07FF); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x85CD;
nmi_poll("b3_L85B7");
WR((uint16_t)(0x0799 + X), A);
cycles += 5;
nmi_pc = 0x85D0;
nmi_poll("b3_L85B7");
nmi_poll("b3_L85B7");
cycles += 3;
b3_entry_85D6(); return;
nmi_pc = 0x85D3;
nmi_poll("b3_L85B7");
}
static void __attribute__((used)) b3_L85D3(void) {
nmi_pc = 0x85D3;
nmi_poll("b3_L85D3");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0799 + X)) - 1); WR((uint16_t)(0x0799 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x85D6;
nmi_poll("b3_L85D3");
b3_entry_85D6();
return;
}
static void __attribute__((used)) b3_entry_85D6(void) {
nmi_pc = 0x85D6;
nmi_poll("b3_entry_85D6");
A = RD((uint16_t)(0x0748 + X)); setZN(A);
cycles += 4 + ((((0x748 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85D9;
nmi_poll("b3_entry_85D6");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x85DB;
nmi_poll("b3_entry_85D6");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x85DD;
nmi_poll("b3_entry_85D6");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x85DE;
nmi_poll("b3_entry_85D6");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x85E0;
nmi_poll("b3_entry_85D6");
{ uint8_t _m = RD((uint16_t)(0x0799 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0x799 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85E3;
nmi_poll("b3_entry_85D6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L85AC(); return; }
nmi_pc = 0x85E5;
nmi_poll("b3_entry_85D6");
b3_entry_85E5();
return;
}
static void __attribute__((used)) b3_entry_85E5(void) {
nmi_pc = 0x85E5;
nmi_poll("b3_entry_85E5");
A = RD((uint16_t)(0x07AB + X)); setZN(A);
cycles += 4 + ((((0x7AB + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85E8;
nmi_poll("b3_entry_85E5");
WR((uint16_t)(0x07A2 + X), A);
cycles += 5;
nmi_pc = 0x85EB;
nmi_poll("b3_entry_85E5");
b3_L85EB();
return;
}
static void __attribute__((used)) b3_L85EB(void) {
nmi_pc = 0x85EB;
nmi_poll("b3_L85EB");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x07A2 + X)) - 1); WR((uint16_t)(0x07A2 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x85EE;
nmi_poll("b3_L85EB");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85F1;
nmi_poll("b3_L85EB");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x85F3;
nmi_poll("b3_L85EB");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x85F4;
nmi_poll("b3_L85EB");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x85F5;
nmi_poll("b3_L85EB");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x85F6;
nmi_poll("b3_L85EB");
A = RD((uint16_t)(0x075A + X)); setZN(A);
cycles += 4 + ((((0x75A + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85F9;
nmi_poll("b3_L85EB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x85FA;
nmi_poll("b3_L85EB");
{ uint8_t _m = RD((uint16_t)(0x0790 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x790 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x85FD;
nmi_poll("b3_L85EB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x85FE;
nmi_poll("b3_L85EB");
{ uint8_t _m = RD((uint16_t)(0x0799 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x799 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8601;
nmi_poll("b3_L85EB");
WR((uint16_t)(0x4002 + Y), A);
cycles += 5;
nmi_pc = 0x8604;
nmi_poll("b3_L85EB");
b3_L8604();
return;
}
static void __attribute__((used)) b3_L8604(void) {
nmi_pc = 0x8604;
nmi_poll("b3_L8604");
cycles += 6;
return;
nmi_pc = 0x8605;
nmi_poll("b3_L8604");
}
static void __attribute__((used)) b3_entry_8605(void) {
nmi_pc = 0x8605;
nmi_poll("b3_entry_8605");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8608;
nmi_poll("b3_entry_8605");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L8604(); return; }
nmi_pc = 0x860A;
nmi_poll("b3_entry_8605");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x860C;
nmi_poll("b3_entry_8605");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8604(); return; }
nmi_pc = 0x860E;
nmi_poll("b3_entry_8605");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8611;
nmi_poll("b3_entry_8605");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8613;
nmi_poll("b3_entry_8605");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8681(); return; }
nmi_pc = 0x8615;
nmi_poll("b3_entry_8605");
A = RD((uint16_t)(0x0751 + X)); setZN(A);
cycles += 4 + ((((0x751 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8618;
nmi_poll("b3_entry_8605");
WR(0x87, A);
cycles += 3;
nmi_pc = 0x861A;
nmi_poll("b3_entry_8605");
A = RD((uint16_t)(0x076C + X)); setZN(A);
cycles += 4 + ((((0x76C + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x861D;
nmi_poll("b3_entry_8605");
WR(0x88, A);
cycles += 3;
nmi_pc = 0x861F;
nmi_poll("b3_entry_8605");
b3_entry_861F();
return;
}
static void __attribute__((used)) b3_entry_861F(void) {
nmi_pc = 0x861F;
nmi_poll("b3_entry_861F");
A = RD((uint16_t)(0x0763 + X)); setZN(A);
cycles += 4 + ((((0x763 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8622;
nmi_poll("b3_entry_861F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8623;
nmi_poll("b3_entry_861F");
{ _cycpp = (uint16_t)(RD(0x87) | ((uint16_t)RD((uint16_t)(((0x87) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8625;
nmi_poll("b3_entry_861F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L866A(); return; }
nmi_pc = 0x8627;
nmi_poll("b3_entry_861F");
WR(0x87, A);
cycles += 3;
nmi_pc = 0x8629;
nmi_poll("b3_entry_861F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0763 + X)) + 1); WR((uint16_t)(0x0763 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x862C;
nmi_poll("b3_entry_861F");
b3_entry_862C();
return;
}
static void __attribute__((used)) b3_entry_862C(void) {
nmi_pc = 0x862C;
nmi_poll("b3_entry_862C");
A = RD((uint16_t)(0x0700 + X)); setZN(A);
cycles += 4 + ((((0x700 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x862F;
nmi_poll("b3_entry_862C");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8631;
nmi_poll("b3_entry_862C");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8632;
nmi_poll("b3_entry_862C");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8633;
nmi_poll("b3_entry_862C");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8634;
nmi_poll("b3_entry_862C");
A = RD(0x87); setZN(A);
cycles += 3;
nmi_pc = 0x8636;
nmi_poll("b3_entry_862C");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8638;
nmi_poll("b3_entry_862C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8639;
nmi_poll("b3_entry_862C");
{ uint8_t _m = RD(0x07FA); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x863C;
nmi_poll("b3_entry_862C");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L8645(); return; }
nmi_pc = 0x863E;
nmi_poll("b3_entry_862C");
A = 0xB0; setZN(A);
cycles += 2;
nmi_pc = 0x8640;
nmi_poll("b3_entry_862C");
WR(0x07FE, A);
cycles += 4;
nmi_pc = 0x8643;
nmi_poll("b3_entry_862C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8652(); return; }
nmi_pc = 0x8645;
nmi_poll("b3_entry_862C");
b3_L8645();
return;
}
static void __attribute__((used)) b3_L8645(void) {
nmi_pc = 0x8645;
nmi_poll("b3_L8645");
WR(0x07FE, A);
cycles += 4;
nmi_pc = 0x8648;
nmi_poll("b3_L8645");
A = RD(0x87); setZN(A);
cycles += 3;
nmi_pc = 0x864A;
nmi_poll("b3_L8645");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x864C;
nmi_poll("b3_L8645");
{ uint8_t _m = RD(0x07FE); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x864F;
nmi_poll("b3_L8645");
WR(0x07FE, A);
cycles += 4;
nmi_pc = 0x8652;
nmi_poll("b3_L8645");
b3_L8652();
return;
}
static void __attribute__((used)) b3_L8652(void) {
nmi_pc = 0x8652;
nmi_poll("b3_L8652");
A = RD(0x84); setZN(A);
cycles += 3;
nmi_pc = 0x8654;
nmi_poll("b3_L8652");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L8669(); return; }
nmi_pc = 0x8656;
nmi_poll("b3_L8652");
A = RD(0x07FE); setZN(A);
cycles += 4;
nmi_pc = 0x8659;
nmi_poll("b3_L8652");
WR((uint16_t)(0x4000 + Y), A);
cycles += 5;
nmi_pc = 0x865C;
nmi_poll("b3_L8652");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x865F;
nmi_poll("b3_L8652");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8661;
nmi_poll("b3_L8652");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8669(); return; }
nmi_pc = 0x8663;
nmi_poll("b3_L8652");
A = RD(0x07FE); setZN(A);
cycles += 4;
nmi_pc = 0x8666;
nmi_poll("b3_L8652");
WR((uint16_t)(0x0709 + X), A);
cycles += 5;
nmi_pc = 0x8669;
nmi_poll("b3_L8652");
b3_L8669();
return;
}
static void __attribute__((used)) b3_L8669(void) {
nmi_pc = 0x8669;
nmi_poll("b3_L8669");
cycles += 6;
return;
nmi_pc = 0x866A;
nmi_poll("b3_L8669");
}
static void __attribute__((used)) b3_L866A(void) {
nmi_pc = 0x866A;
nmi_poll("b3_L866A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x866B;
nmi_poll("b3_L866A");
{ _cycpp = (uint16_t)(RD(0x87) | ((uint16_t)RD((uint16_t)(((0x87) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x866D;
nmi_poll("b3_L866A");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L8678(); return; }
nmi_pc = 0x866F;
nmi_poll("b3_L866A");
b3_L866F();
return;
}
static void __attribute__((used)) b3_L866F(void) {
nmi_pc = 0x866F;
nmi_poll("b3_L866F");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8672;
nmi_poll("b3_L866F");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8674;
nmi_poll("b3_L866F");
WR((uint16_t)(0x0787 + X), A);
cycles += 5;
nmi_pc = 0x8677;
nmi_poll("b3_L866F");
cycles += 6;
return;
nmi_pc = 0x8678;
nmi_poll("b3_L866F");
}
static void __attribute__((used)) b3_L8678(void) {
nmi_pc = 0x8678;
nmi_poll("b3_L8678");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8679;
nmi_poll("b3_L8678");
{ _cycpp = (uint16_t)(RD(0x87) | ((uint16_t)RD((uint16_t)(((0x87) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x867B;
nmi_poll("b3_L8678");
WR((uint16_t)(0x0763 + X), A);
cycles += 5;
nmi_pc = 0x867E;
nmi_poll("b3_L8678");
nmi_poll("b3_L8678");
cycles += 3;
b3_entry_861F(); return;
nmi_pc = 0x8681;
nmi_poll("b3_L8678");
}
static void __attribute__((used)) b3_L8681(void) {
nmi_pc = 0x8681;
nmi_poll("b3_L8681");
A = RD((uint16_t)(0x0763 + X)); setZN(A);
cycles += 4 + ((((0x763 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8684;
nmi_poll("b3_L8681");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L868A(); return; }
nmi_pc = 0x8686;
nmi_poll("b3_L8681");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0763 + X)) - 1); WR((uint16_t)(0x0763 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x8689;
nmi_poll("b3_L8681");
cycles += 6;
return;
nmi_pc = 0x868A;
nmi_poll("b3_L8681");
}
static void __attribute__((used)) b3_L868A(void) {
nmi_pc = 0x868A;
nmi_poll("b3_L868A");
A = RD((uint16_t)(0x0787 + X)); setZN(A);
cycles += 4 + ((((0x787 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x868D;
nmi_poll("b3_L868A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x868F;
nmi_poll("b3_L868A");
WR((uint16_t)(0x0763 + X), A);
cycles += 5;
nmi_pc = 0x8692;
nmi_poll("b3_L868A");
A = RD((uint16_t)(0x076C + X)); setZN(A);
cycles += 4 + ((((0x76C + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x8695;
nmi_poll("b3_L868A");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8697;
nmi_poll("b3_L868A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L86AD(); return; }
nmi_pc = 0x8699;
nmi_poll("b3_L868A");
A = RD((uint16_t)(0x076C + X)); setZN(A);
cycles += 4 + ((((0x76C + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x869C;
nmi_poll("b3_L868A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x869E;
nmi_poll("b3_L868A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L866F(); return; }
nmi_pc = 0x86A0;
nmi_poll("b3_L868A");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x076C + X)) - 1); WR((uint16_t)(0x076C + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x86A3;
nmi_poll("b3_L868A");
A = RD((uint16_t)(0x076C + X)); setZN(A);
cycles += 4 + ((((0x76C + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x86A6;
nmi_poll("b3_L868A");
{ uint8_t _m = 0xDF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x86A8;
nmi_poll("b3_L868A");
WR(0x87, A);
cycles += 3;
nmi_pc = 0x86AA;
nmi_poll("b3_L868A");
nmi_poll("b3_L868A");
cycles += 3;
b3_entry_862C(); return;
nmi_pc = 0x86AD;
nmi_poll("b3_L868A");
}
static void __attribute__((used)) b3_L86AD(void) {
nmi_pc = 0x86AD;
nmi_poll("b3_L86AD");
A = RD((uint16_t)(0x076C + X)); setZN(A);
cycles += 4 + ((((0x76C + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x86B0;
nmi_poll("b3_L86AD");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x86B2;
nmi_poll("b3_L86AD");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x86B4;
nmi_poll("b3_L86AD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L86B9(); return; }
nmi_pc = 0x86B6;
nmi_poll("b3_L86AD");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x076C + X)) + 1); WR((uint16_t)(0x076C + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x86B9;
nmi_poll("b3_L86AD");
b3_L86B9();
return;
}
static void __attribute__((used)) b3_L86B9(void) {
nmi_pc = 0x86B9;
nmi_poll("b3_L86B9");
A = RD((uint16_t)(0x076C + X)); setZN(A);
cycles += 4 + ((((0x76C + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x86BC;
nmi_poll("b3_L86B9");
{ uint8_t _m = 0xDF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x86BE;
nmi_poll("b3_L86B9");
WR(0x87, A);
cycles += 3;
nmi_pc = 0x86C0;
nmi_poll("b3_L86B9");
nmi_poll("b3_L86B9");
cycles += 3;
b3_entry_862C(); return;
nmi_pc = 0x86C3;
nmi_poll("b3_L86B9");
}
static void __attribute__((used)) b3_entry_8785(void) {
nmi_pc = 0x8785;
nmi_poll("b3_entry_8785");
A = RD(0x07EE); setZN(A);
cycles += 4;
nmi_pc = 0x8788;
nmi_poll("b3_entry_8785");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L87A4(); return; }
nmi_pc = 0x878A;
nmi_poll("b3_entry_8785");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x878C;
nmi_poll("b3_entry_8785");
WR(0x07F2, A);
cycles += 4;
nmi_pc = 0x878F;
nmi_poll("b3_entry_8785");
b3_L878F();
return;
}
static void __attribute__((used)) b3_L878F(void) {
nmi_pc = 0x878F;
nmi_poll("b3_L878F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8791;
nmi_poll("b3_L878F");
WR(0x07F3, A);
cycles += 4;
nmi_pc = 0x8794;
nmi_poll("b3_L878F");
WR(0x07F4, A);
cycles += 4;
nmi_pc = 0x8797;
nmi_poll("b3_L878F");
WR(0x07F5, A);
cycles += 4;
nmi_pc = 0x879A;
nmi_poll("b3_L878F");
WR(0x07F8, A);
cycles += 4;
nmi_pc = 0x879D;
nmi_poll("b3_L878F");
WR(0x07F9, A);
cycles += 4;
nmi_pc = 0x87A0;
nmi_poll("b3_L878F");
WR(0x07FD, A);
cycles += 4;
nmi_pc = 0x87A3;
nmi_poll("b3_L878F");
cycles += 6;
return;
nmi_pc = 0x87A4;
nmi_poll("b3_L878F");
}
static void __attribute__((used)) b3_L87A4(void) {
nmi_pc = 0x87A4;
nmi_poll("b3_L87A4");
A = RD(0x07EA); setZN(A);
cycles += 4;
nmi_pc = 0x87A7;
nmi_poll("b3_L87A4");
{ uint8_t _m = RD(0x07EC); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0x87AA;
nmi_poll("b3_L87A4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L87AE(); return; }
nmi_pc = 0x87AC;
nmi_poll("b3_L87A4");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L87D0(); return; }
nmi_pc = 0x87AE;
nmi_poll("b3_L87A4");
b3_L87AE();
return;
}
static void __attribute__((used)) b3_L87AE(void) {
nmi_pc = 0x87AE;
nmi_poll("b3_L87AE");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x87B0;
nmi_poll("b3_L87AE");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x87B3;
nmi_poll("b3_L87AE");
A = RD(0x07EC); setZN(A);
cycles += 4;
nmi_pc = 0x87B6;
nmi_poll("b3_L87AE");
WR(0x07EA, A);
cycles += 4;
nmi_pc = 0x87B9;
nmi_poll("b3_L87AE");
A = RD(0x07ED); setZN(A);
cycles += 4;
nmi_pc = 0x87BC;
nmi_poll("b3_L87AE");
WR(0x07EB, A);
cycles += 4;
nmi_pc = 0x87BF;
nmi_poll("b3_L87AE");
A = RD(0x07EE); setZN(A);
cycles += 4;
nmi_pc = 0x87C2;
nmi_poll("b3_L87AE");
WR(0x06BD, A);
cycles += 4;
nmi_pc = 0x87C5;
nmi_poll("b3_L87AE");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x87C7;
nmi_poll("b3_L87AE");
WR(0x07EE, A);
cycles += 4;
nmi_pc = 0x87CA;
nmi_poll("b3_L87AE");
A = RD(0x06BD); setZN(A);
cycles += 4;
nmi_pc = 0x87CD;
nmi_poll("b3_L87AE");
nmi_poll("b3_L87AE");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0xCF; S = (uint8_t)(S - 1);
b3_L8891();
S = (uint8_t)(S + 2);
nmi_pc = 0x87D0;
nmi_poll("b3_L87AE");
nmi_pc = 0x87D0;
nmi_poll("b3_L87AE");
b3_L87D0();
return;
}
static void __attribute__((used)) b3_L87D0(void) {
nmi_pc = 0x87D0;
nmi_poll("b3_L87D0");
cycles += 6;
return;
nmi_pc = 0x87D1;
nmi_poll("b3_L87D0");
}
static void __attribute__((used)) b3_entry_87D1(void) {
nmi_pc = 0x87D1;
nmi_poll("b3_entry_87D1");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x87D3;
nmi_poll("b3_entry_87D1");
WR(0x07EA, A);
cycles += 4;
nmi_pc = 0x87D6;
nmi_poll("b3_entry_87D1");
WR(0x06BD, A);
cycles += 4;
nmi_pc = 0x87D9;
nmi_poll("b3_entry_87D1");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x87DB;
nmi_poll("b3_entry_87D1");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x87DE;
nmi_poll("b3_entry_87D1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L878F(); return; }
nmi_pc = 0x87E0;
nmi_poll("b3_entry_87D1");
b3_L87E0();
return;
}
static void __attribute__((used)) b3_L87E0(void) {
nmi_pc = 0x87E0;
nmi_poll("b3_L87E0");
nmi_poll("b3_L87E0");
cycles += 3;
b3_entry_8191(); return;
nmi_pc = 0x87E3;
nmi_poll("b3_L87E0");
}
static void __attribute__((used)) b3_entry_87E3(void) {
nmi_pc = 0x87E3;
nmi_poll("b3_entry_87E3");
A = RD(0x07EF); setZN(A);
cycles += 4;
nmi_pc = 0x87E6;
nmi_poll("b3_entry_87E3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L87E0(); return; }
nmi_pc = 0x87E8;
nmi_poll("b3_entry_87E3");
A = RD(0x06BD); setZN(A);
cycles += 4;
nmi_pc = 0x87EB;
nmi_poll("b3_entry_87E3");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b3_L8802(); return; }
nmi_pc = 0x87ED;
nmi_poll("b3_entry_87E3");
{ uint8_t _v = (uint8_t)(RD(0x07EB) - 1); WR(0x07EB, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x87F0;
nmi_poll("b3_entry_87E3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b3_L8802(); return; }
nmi_pc = 0x87F2;
nmi_poll("b3_entry_87E3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x87F4;
nmi_poll("b3_entry_87E3");
WR(0x06BD, A);
cycles += 4;
nmi_pc = 0x87F7;
nmi_poll("b3_entry_87E3");
WR(0x07EA, A);
cycles += 4;
nmi_pc = 0x87FA;
nmi_poll("b3_entry_87E3");
WR(0x07EE, A);
cycles += 4;
nmi_pc = 0x87FD;
nmi_poll("b3_entry_87E3");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x87FF;
nmi_poll("b3_entry_87E3");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x8802;
nmi_poll("b3_entry_87E3");
b3_L8802();
return;
}
static void __attribute__((used)) b3_L8802(void) {
nmi_pc = 0x8802;
nmi_poll("b3_L8802");
A = RD(0x07F1); setZN(A);
cycles += 4;
nmi_pc = 0x8805;
nmi_poll("b3_L8802");
WR(0x8D, A);
cycles += 3;
nmi_pc = 0x8807;
nmi_poll("b3_L8802");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b3_L87E0(); return; }
nmi_pc = 0x8809;
nmi_poll("b3_L8802");
{ uint8_t _v = (uint8_t)(RD(0x07F2) - 1); WR(0x07F2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x880C;
nmi_poll("b3_L8802");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b3_L87E0(); return; }
nmi_pc = 0x880E;
nmi_poll("b3_L8802");
A = RD(0x07F0); setZN(A);
cycles += 4;
nmi_pc = 0x8811;
nmi_poll("b3_L8802");
WR(0x8C, A);
cycles += 3;
nmi_pc = 0x8813;
nmi_poll("b3_L8802");
b3_entry_8813();
return;
}
static void __attribute__((used)) b3_entry_8813(void) {
nmi_pc = 0x8813;
nmi_poll("b3_entry_8813");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x8815;
nmi_poll("b3_entry_8813");
WR(0x8F, Y);
cycles += 3;
nmi_pc = 0x8817;
nmi_poll("b3_entry_8813");
b3_entry_8817();
return;
}
static void __attribute__((used)) b3_entry_8817(void) {
nmi_pc = 0x8817;
nmi_poll("b3_entry_8817");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8819;
nmi_poll("b3_entry_8817");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x881A;
nmi_poll("b3_entry_8817");
{ uint8_t _m = 0xA0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x881C;
nmi_poll("b3_entry_8817");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L885B(); return; }
nmi_pc = 0x881E;
nmi_poll("b3_entry_8817");
{ uint8_t _m = 0xB0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8820;
nmi_poll("b3_entry_8817");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L8859(); return; }
nmi_pc = 0x8822;
nmi_poll("b3_entry_8817");
{ uint8_t _m = 0xC0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8824;
nmi_poll("b3_entry_8817");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L8850(); return; }
nmi_pc = 0x8826;
nmi_poll("b3_entry_8817");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8828;
nmi_poll("b3_entry_8817");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L8853(); return; }
nmi_pc = 0x882A;
nmi_poll("b3_entry_8817");
{ uint8_t _m = 0xE0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x882C;
nmi_poll("b3_entry_8817");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L8856(); return; }
nmi_pc = 0x882E;
nmi_poll("b3_entry_8817");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8830;
nmi_poll("b3_entry_8817");
WR(0x4010, A);
cycles += 4;
nmi_pc = 0x8833;
nmi_poll("b3_entry_8817");
WR(0x4013, A);
cycles += 4;
nmi_pc = 0x8836;
nmi_poll("b3_entry_8817");
A = 0x7F; setZN(A);
cycles += 2;
nmi_pc = 0x8838;
nmi_poll("b3_entry_8817");
WR(0x4011, A);
cycles += 4;
nmi_pc = 0x883B;
nmi_poll("b3_entry_8817");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x883D;
nmi_poll("b3_entry_8817");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x8840;
nmi_poll("b3_entry_8817");
A = 0x1F; setZN(A);
cycles += 2;
nmi_pc = 0x8842;
nmi_poll("b3_entry_8817");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x8845;
nmi_poll("b3_entry_8817");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x8847;
nmi_poll("b3_entry_8817");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x884A;
nmi_poll("b3_entry_8817");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x884C;
nmi_poll("b3_entry_8817");
WR(0x07F1, A);
cycles += 4;
nmi_pc = 0x884F;
nmi_poll("b3_entry_8817");
cycles += 6;
return;
nmi_pc = 0x8850;
nmi_poll("b3_entry_8817");
}
static void __attribute__((used)) b3_L8850(void) {
nmi_pc = 0x8850;
nmi_poll("b3_L8850");
nmi_poll("b3_L8850");
cycles += 3;
b3_L88D6(); return;
nmi_pc = 0x8853;
nmi_poll("b3_L8850");
}
static void __attribute__((used)) b3_L8853(void) {
nmi_pc = 0x8853;
nmi_poll("b3_L8853");
nmi_poll("b3_L8853");
cycles += 3;
b3_entry_892A(); return;
nmi_pc = 0x8856;
nmi_poll("b3_L8853");
}
static void __attribute__((used)) b3_L8856(void) {
nmi_pc = 0x8856;
nmi_poll("b3_L8856");
nmi_poll("b3_L8856");
cycles += 3;
b3_L8983(); return;
nmi_pc = 0x8859;
nmi_poll("b3_L8856");
}
static void __attribute__((used)) b3_L8859(void) {
nmi_pc = 0x8859;
nmi_poll("b3_L8859");
{ uint8_t _v = (uint8_t)(RD(0x8F) + 1); WR(0x8F, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x885B;
nmi_poll("b3_L8859");
b3_L885B();
return;
}
static void __attribute__((used)) b3_L885B(void) {
nmi_pc = 0x885B;
nmi_poll("b3_L885B");
WR(0x8E, A);
cycles += 3;
nmi_pc = 0x885D;
nmi_poll("b3_L885B");
A = RD(0x07F8); setZN(A);
cycles += 4;
nmi_pc = 0x8860;
nmi_poll("b3_L885B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8865(); return; }
nmi_pc = 0x8862;
nmi_poll("b3_L885B");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8864;
nmi_poll("b3_L885B");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8865;
nmi_poll("b3_L885B");
b3_L8865();
return;
}
static void __attribute__((used)) b3_L8865(void) {
nmi_pc = 0x8865;
nmi_poll("b3_L8865");
WR(0x07F2, A);
cycles += 4;
nmi_pc = 0x8868;
nmi_poll("b3_L8865");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8869;
nmi_poll("b3_L8865");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x886A;
nmi_poll("b3_L8865");
{ uint8_t _m = RD(0x8C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x886C;
nmi_poll("b3_L8865");
WR(0x07F0, A);
cycles += 4;
nmi_pc = 0x886F;
nmi_poll("b3_L8865");
A = RD(0x8D); setZN(A);
cycles += 3;
nmi_pc = 0x8871;
nmi_poll("b3_L8865");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8873;
nmi_poll("b3_L8865");
WR(0x07F1, A);
cycles += 4;
nmi_pc = 0x8876;
nmi_poll("b3_L8865");
A = RD(0x8F); setZN(A);
cycles += 3;
nmi_pc = 0x8878;
nmi_poll("b3_L8865");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L888E(); return; }
nmi_pc = 0x887A;
nmi_poll("b3_L8865");
A = RD(0x07F5); setZN(A);
cycles += 4;
nmi_pc = 0x887D;
nmi_poll("b3_L8865");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L888E(); return; }
nmi_pc = 0x887F;
nmi_poll("b3_L8865");
A = RD(0x06BF); setZN(A);
cycles += 4;
nmi_pc = 0x8882;
nmi_poll("b3_L8865");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L888E(); return; }
nmi_pc = 0x8884;
nmi_poll("b3_L8865");
A = RD(0x06BD); setZN(A);
cycles += 4;
nmi_pc = 0x8887;
nmi_poll("b3_L8865");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L888E(); return; }
nmi_pc = 0x8889;
nmi_poll("b3_L8865");
A = RD(0x8E); setZN(A);
cycles += 3;
nmi_pc = 0x888B;
nmi_poll("b3_L8865");
nmi_poll("b3_L8865");
cycles += 6;
stk[S] = 0x88; S = (uint8_t)(S - 1);
stk[S] = 0x8D; S = (uint8_t)(S - 1);
b3_L8891();
S = (uint8_t)(S + 2);
nmi_pc = 0x888E;
nmi_poll("b3_L8865");
nmi_pc = 0x888E;
nmi_poll("b3_L8865");
b3_L888E();
return;
}
static void __attribute__((used)) b3_L888E(void) {
nmi_pc = 0x888E;
nmi_poll("b3_L888E");
nmi_poll("b3_L888E");
cycles += 3;
b3_entry_8191(); return;
nmi_pc = 0x8891;
nmi_poll("b3_L888E");
}
static void __attribute__((used)) b3_L8891(void) {
nmi_pc = 0x8891;
nmi_poll("b3_L8891");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8892;
nmi_poll("b3_L8891");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8893;
nmi_poll("b3_L8891");
A = RD((uint16_t)(0xBE3D + X)); setZN(A);
cycles += 4 + ((((0xBE3D + X) & 0xFF00) != 0xBE00) ? 1 : 0);
nmi_pc = 0x8896;
nmi_poll("b3_L8891");
WR(0x8C, A);
cycles += 3;
nmi_pc = 0x8898;
nmi_poll("b3_L8891");
A = RD((uint16_t)(0xBE3E + X)); setZN(A);
cycles += 4 + ((((0xBE3E + X) & 0xFF00) != 0xBE00) ? 1 : 0);
nmi_pc = 0x889B;
nmi_poll("b3_L8891");
WR(0x8D, A);
cycles += 3;
nmi_pc = 0x889D;
nmi_poll("b3_L8891");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0x889F;
nmi_poll("b3_L8891");
A = RD(0x07FD); setZN(A);
cycles += 4;
nmi_pc = 0x88A2;
nmi_poll("b3_L8891");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L88A6(); return; }
nmi_pc = 0x88A4;
nmi_poll("b3_L8891");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x88A6;
nmi_poll("b3_L8891");
b3_L88A6();
return;
}
static void __attribute__((used)) b3_L88A6(void) {
nmi_pc = 0x88A6;
nmi_poll("b3_L88A6");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x88A7;
nmi_poll("b3_L88A6");
{ uint8_t _m = RD(0x07FA); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x88AA;
nmi_poll("b3_L88A6");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L88D5(); return; }
nmi_pc = 0x88AC;
nmi_poll("b3_L88A6");
WR(0x4013, A);
cycles += 4;
nmi_pc = 0x88AF;
nmi_poll("b3_L88A6");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x88B0;
nmi_poll("b3_L88A6");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x88B2;
nmi_poll("b3_L88A6");
WR(0x4012, A);
cycles += 4;
nmi_pc = 0x88B5;
nmi_poll("b3_L88A6");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x88B6;
nmi_poll("b3_L88A6");
A = RD(0x07F9); setZN(A);
cycles += 4;
nmi_pc = 0x88B9;
nmi_poll("b3_L88A6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L88BD(); return; }
nmi_pc = 0x88BB;
nmi_poll("b3_L88A6");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x88BD;
nmi_poll("b3_L88A6");
b3_L88BD();
return;
}
static void __attribute__((used)) b3_L88BD(void) {
nmi_pc = 0x88BD;
nmi_poll("b3_L88BD");
WR(0x4011, A);
cycles += 4;
nmi_pc = 0x88C0;
nmi_poll("b3_L88BD");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x88C1;
nmi_poll("b3_L88BD");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x88C3;
nmi_poll("b3_L88BD");
WR(0x4010, A);
cycles += 4;
nmi_pc = 0x88C6;
nmi_poll("b3_L88BD");
A = RD(0x06BD); setZN(A);
cycles += 4;
nmi_pc = 0x88C9;
nmi_poll("b3_L88BD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L88D0(); return; }
nmi_pc = 0x88CB;
nmi_poll("b3_L88BD");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x88CD;
nmi_poll("b3_L88BD");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x88D0;
nmi_poll("b3_L88BD");
b3_L88D0();
return;
}
static void __attribute__((used)) b3_L88D0(void) {
nmi_pc = 0x88D0;
nmi_poll("b3_L88D0");
A = 0x1F; setZN(A);
cycles += 2;
nmi_pc = 0x88D2;
nmi_poll("b3_L88D0");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0x88D5;
nmi_poll("b3_L88D0");
b3_L88D5();
return;
}
static void __attribute__((used)) b3_L88D5(void) {
nmi_pc = 0x88D5;
nmi_poll("b3_L88D5");
cycles += 6;
return;
nmi_pc = 0x88D6;
nmi_poll("b3_L88D5");
}
static void __attribute__((used)) b3_L88D6(void) {
nmi_pc = 0x88D6;
nmi_poll("b3_L88D6");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x88D7;
nmi_poll("b3_L88D6");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L88F0(); return; }
nmi_pc = 0x88D9;
nmi_poll("b3_L88D6");
A = RD(0x07F3); setZN(A);
cycles += 4;
nmi_pc = 0x88DC;
nmi_poll("b3_L88D6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L88E5(); return; }
nmi_pc = 0x88DE;
nmi_poll("b3_L88D6");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x88E0;
nmi_poll("b3_L88D6");
WR(0x07F3, A);
cycles += 4;
nmi_pc = 0x88E3;
nmi_poll("b3_L88D6");
cycles += 2;
if ((!(P & 0x80))) { cycles += 2; b3_L8907(); return; }
nmi_pc = 0x88E5;
nmi_poll("b3_L88D6");
b3_L88E5();
return;
}
static void __attribute__((used)) b3_L88E5(void) {
nmi_pc = 0x88E5;
nmi_poll("b3_L88E5");
{ uint8_t _v = (uint8_t)(RD(0x07F3) - 1); WR(0x07F3, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x88E8;
nmi_poll("b3_L88E5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b3_L8907(); return; }
nmi_pc = 0x88EA;
nmi_poll("b3_L88E5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x88EB;
nmi_poll("b3_L88E5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x88EC;
nmi_poll("b3_L88E5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x88ED;
nmi_poll("b3_L88E5");
nmi_poll("b3_L88E5");
cycles += 3;
b3_entry_8817(); return;
nmi_pc = 0x88F0;
nmi_poll("b3_L88E5");
}
static void __attribute__((used)) b3_L88F0(void) {
nmi_pc = 0x88F0;
nmi_poll("b3_L88F0");
A = RD(0x07F4); setZN(A);
cycles += 4;
nmi_pc = 0x88F3;
nmi_poll("b3_L88F0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L88FC(); return; }
nmi_pc = 0x88F5;
nmi_poll("b3_L88F0");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x88F7;
nmi_poll("b3_L88F0");
WR(0x07F4, A);
cycles += 4;
nmi_pc = 0x88FA;
nmi_poll("b3_L88F0");
cycles += 2;
if ((!(P & 0x80))) { cycles += 2; b3_L8907(); return; }
nmi_pc = 0x88FC;
nmi_poll("b3_L88F0");
b3_L88FC();
return;
}
static void __attribute__((used)) b3_L88FC(void) {
nmi_pc = 0x88FC;
nmi_poll("b3_L88FC");
{ uint8_t _v = (uint8_t)(RD(0x07F4) - 1); WR(0x07F4, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x88FF;
nmi_poll("b3_L88FC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8907(); return; }
nmi_pc = 0x8901;
nmi_poll("b3_L88FC");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8902;
nmi_poll("b3_L88FC");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8903;
nmi_poll("b3_L88FC");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8904;
nmi_poll("b3_L88FC");
nmi_poll("b3_L88FC");
cycles += 3;
b3_entry_8817(); return;
nmi_pc = 0x8907;
nmi_poll("b3_L88FC");
}
static void __attribute__((used)) b3_L8907(void) {
nmi_pc = 0x8907;
nmi_poll("b3_L8907");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8908;
nmi_poll("b3_L8907");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x890A;
nmi_poll("b3_L8907");
WR(0x8E, A);
cycles += 3;
nmi_pc = 0x890C;
nmi_poll("b3_L8907");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x890D;
nmi_poll("b3_L8907");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x890F;
nmi_poll("b3_L8907");
WR(0x8D, A);
cycles += 3;
nmi_pc = 0x8911;
nmi_poll("b3_L8907");
A = RD(0x8E); setZN(A);
cycles += 3;
nmi_pc = 0x8913;
nmi_poll("b3_L8907");
WR(0x8C, A);
cycles += 3;
nmi_pc = 0x8915;
nmi_poll("b3_L8907");
nmi_poll("b3_L8907");
cycles += 3;
b3_entry_8813(); return;
nmi_pc = 0x8918;
nmi_poll("b3_L8907");
}
static void __attribute__((used)) b3_L8918(void) {
nmi_pc = 0x8918;
nmi_poll("b3_L8918");
A = RD(0x07F8); setZN(A);
cycles += 4;
nmi_pc = 0x891B;
nmi_poll("b3_L8918");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8921(); return; }
nmi_pc = 0x891D;
nmi_poll("b3_L8918");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x891F;
nmi_poll("b3_L8918");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8924(); return; }
nmi_pc = 0x8921;
nmi_poll("b3_L8918");
b3_L8921();
return;
}
static void __attribute__((used)) b3_L8921(void) {
nmi_pc = 0x8921;
nmi_poll("b3_L8921");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8923;
nmi_poll("b3_L8921");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8924;
nmi_poll("b3_L8921");
b3_L8924();
return;
}
static void __attribute__((used)) b3_L8924(void) {
nmi_pc = 0x8924;
nmi_poll("b3_L8924");
WR(0x07F8, A);
cycles += 4;
nmi_pc = 0x8927;
nmi_poll("b3_L8924");
nmi_poll("b3_L8924");
cycles += 3;
b3_entry_8817(); return;
nmi_pc = 0x892A;
nmi_poll("b3_L8924");
}
static void __attribute__((used)) b3_entry_892A(void) {
nmi_pc = 0x892A;
nmi_poll("b3_entry_892A");
{ uint8_t _m = 0xC2; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x892C;
nmi_poll("b3_entry_892A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8918(); return; }
nmi_pc = 0x892E;
nmi_poll("b3_entry_892A");
{ uint8_t _m = 0xC3; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8930;
nmi_poll("b3_entry_892A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8976(); return; }
nmi_pc = 0x8932;
nmi_poll("b3_entry_892A");
{ uint8_t _m = 0xC4; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8934;
nmi_poll("b3_entry_892A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L897B(); return; }
nmi_pc = 0x8936;
nmi_poll("b3_entry_892A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8937;
nmi_poll("b3_entry_892A");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L8959(); return; }
nmi_pc = 0x8939;
nmi_poll("b3_entry_892A");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x893A;
nmi_poll("b3_entry_892A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x893B;
nmi_poll("b3_entry_892A");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x893C;
nmi_poll("b3_entry_892A");
{ uint8_t _m = RD(0x8C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x893E;
nmi_poll("b3_entry_892A");
WR(0x07F6, A);
cycles += 4;
nmi_pc = 0x8941;
nmi_poll("b3_entry_892A");
A = RD(0x8D); setZN(A);
cycles += 3;
nmi_pc = 0x8943;
nmi_poll("b3_entry_892A");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8945;
nmi_poll("b3_entry_892A");
WR(0x07F7, A);
cycles += 4;
nmi_pc = 0x8948;
nmi_poll("b3_entry_892A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8949;
nmi_poll("b3_entry_892A");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x894B;
nmi_poll("b3_entry_892A");
WR(0x8E, A);
cycles += 3;
nmi_pc = 0x894D;
nmi_poll("b3_entry_892A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x894E;
nmi_poll("b3_entry_892A");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8950;
nmi_poll("b3_entry_892A");
WR(0x8D, A);
cycles += 3;
nmi_pc = 0x8952;
nmi_poll("b3_entry_892A");
A = RD(0x8E); setZN(A);
cycles += 3;
nmi_pc = 0x8954;
nmi_poll("b3_entry_892A");
WR(0x8C, A);
cycles += 3;
nmi_pc = 0x8956;
nmi_poll("b3_entry_892A");
nmi_poll("b3_entry_892A");
cycles += 3;
b3_entry_8813(); return;
nmi_pc = 0x8959;
nmi_poll("b3_entry_892A");
}
static void __attribute__((used)) b3_L8959(void) {
nmi_pc = 0x8959;
nmi_poll("b3_L8959");
A = RD(0x07F6); setZN(A);
cycles += 4;
nmi_pc = 0x895C;
nmi_poll("b3_L8959");
WR(0x8C, A);
cycles += 3;
nmi_pc = 0x895E;
nmi_poll("b3_L8959");
A = RD(0x07F7); setZN(A);
cycles += 4;
nmi_pc = 0x8961;
nmi_poll("b3_L8959");
WR(0x8D, A);
cycles += 3;
nmi_pc = 0x8963;
nmi_poll("b3_L8959");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0x8965;
nmi_poll("b3_L8959");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8966;
nmi_poll("b3_L8959");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x8967;
nmi_poll("b3_L8959");
{ uint8_t _m = RD(0x8C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x8969;
nmi_poll("b3_L8959");
WR(0x07F0, A);
cycles += 4;
nmi_pc = 0x896C;
nmi_poll("b3_L8959");
A = RD(0x8D); setZN(A);
cycles += 3;
nmi_pc = 0x896E;
nmi_poll("b3_L8959");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8970;
nmi_poll("b3_L8959");
WR(0x07F1, A);
cycles += 4;
nmi_pc = 0x8973;
nmi_poll("b3_L8959");
nmi_poll("b3_L8959");
cycles += 3;
b3_entry_8817(); return;
nmi_pc = 0x8976;
nmi_poll("b3_L8959");
}
static void __attribute__((used)) b3_L8976(void) {
nmi_pc = 0x8976;
nmi_poll("b3_L8976");
{ uint8_t _v = (uint8_t)(RD(0x80) + 1); WR(0x80, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8978;
nmi_poll("b3_L8976");
nmi_poll("b3_L8976");
cycles += 3;
b3_entry_8817(); return;
nmi_pc = 0x897B;
nmi_poll("b3_L8976");
}
static void __attribute__((used)) b3_L897B(void) {
nmi_pc = 0x897B;
nmi_poll("b3_L897B");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x897D;
nmi_poll("b3_L897B");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x897E;
nmi_poll("b3_L897B");
WR(0x80, A);
cycles += 3;
nmi_pc = 0x8980;
nmi_poll("b3_L897B");
nmi_poll("b3_L897B");
cycles += 3;
b3_entry_8817(); return;
nmi_pc = 0x8983;
nmi_poll("b3_L897B");
}
static void __attribute__((used)) b3_L8983(void) {
nmi_pc = 0x8983;
nmi_poll("b3_L8983");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8984;
nmi_poll("b3_L8983");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L898F(); return; }
nmi_pc = 0x8986;
nmi_poll("b3_L8983");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8988;
nmi_poll("b3_L8983");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8989;
nmi_poll("b3_L8983");
WR(0x07F9, A);
cycles += 4;
nmi_pc = 0x898C;
nmi_poll("b3_L8983");
nmi_poll("b3_L8983");
cycles += 3;
b3_entry_8817(); return;
nmi_pc = 0x898F;
nmi_poll("b3_L8983");
}
static void __attribute__((used)) b3_L898F(void) {
nmi_pc = 0x898F;
nmi_poll("b3_L898F");
{ _cycpp = (uint16_t)(RD(0x8C) | ((uint16_t)RD((uint16_t)(((0x8C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x8991;
nmi_poll("b3_L898F");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8992;
nmi_poll("b3_L898F");
WR(0x07FD, A);
cycles += 4;
nmi_pc = 0x8995;
nmi_poll("b3_L898F");
nmi_poll("b3_L898F");
cycles += 3;
b3_entry_8817(); return;
nmi_pc = 0x8998;
nmi_poll("b3_L898F");
}
