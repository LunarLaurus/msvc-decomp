// 0x0044a0a3 MATCH flags=/O2 /Gr /Ow size=82
struct S1;
struct S1 { int unk0; int f4; char unk8; char f9; short fa; int unkc; short f10; short unk12; int unk14; int f18; int f1c; };
extern short g_0048e008;
S1 *fn_004010da(char);
int fn_0040131b(S1 *);

S1 *fn_0044a0a3(int a, short b, int c, int d)
{
    S1 *v0;

    v0 = fn_004010da(0xb);
    v0->fa = b;
    v0->f9 |= 1;
    v0->f4 = a;
    v0->f1c = 0;
    v0->f18 = 0;
    fn_0040131b(v0);
    if (c) {
        ((int (*)(int, S1 *))c)(d, v0);
    }
    v0->f10 = g_0048e008;
    return v0;
}
