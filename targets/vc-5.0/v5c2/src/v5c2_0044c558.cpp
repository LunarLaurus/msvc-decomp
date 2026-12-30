// 0x0044c558 OPEN flags=/O2 /Gr /Ow /Zp1 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00491158;
extern int g_0049115c;
extern int g_00491160;
int fn_0040189f(int, int);

void fn_0044c558(S1 *a)
{
    S2 *v0;
    int v1;

    if ((((unsigned short)a->fa) & 0xfff) == 1) {
        v0 = a->f18;
        v1 = v0->f1c;
        fn_0040189f(g_0049115c, v1);
        fn_0040189f(g_00491160, v1);
        fn_0040189f(g_00491158, v1);
        v0->f5 |= -0x80;
    }
}
