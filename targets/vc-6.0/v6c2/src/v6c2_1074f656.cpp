// 0x1074f656 OPEN flags=/O2 /Gr /Ow /Zp1 size=86
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; char unk8; char f9; short fa; int unkc; short f10; short unk12; int unk14; int f18; int f1c; };
extern short g_107ac360;
S1 *fn_107019a1(char);
int fn_10701d89(S1 *);

S1 *fn_1074f656(int a, short b, int c, int d)
{
    S1 *v0;

    v0 = fn_107019a1(0xc);
    v0->fa = b;
    v0->f9 |= 1;
    v0->f4 = a;
    v0->f1c = 0;
    v0->f18 = 0;
    fn_10701d89(v0);
    if (c) {
        ((int (*)(int, S1 *))c)(d, v0);
        v0->f10 = g_107ac360;
        return v0;
    }
    v0->f10 = g_107ac360;
    return v0;
}
