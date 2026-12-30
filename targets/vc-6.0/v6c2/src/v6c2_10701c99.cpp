// 0x10701c99 MATCH flags=/O2 /Gr /Ow size=40
struct S1;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int f14; int f18; };
S1 *fn_107019a1(char);

S1 *fn_10701c99(int a, short b, int c, int d)
{
    S1 *v0;

    v0 = fn_107019a1(1);
    v0->f4 = a;
    v0->fa = b;
    v0->f14 = c;
    v0->f18 = d;
    return v0;
}
