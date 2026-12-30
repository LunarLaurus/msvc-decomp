// 0x1070bb3f MATCH flags=/O2 /Gr /Ow size=44
struct S1;
struct S1 { int unk0; int f4; char unk8; char f9; short fa; int unkc; short f10; };
extern short g_107ac360;
S1 *fn_107019a1(char);

S1 *fn_1070bb3f(int a, short b)
{
    S1 *v0;

    v0 = fn_107019a1(0x14);
    v0->f4 = a;
    v0->fa = b;
    v0->f9 |= 1;
    v0->f10 = g_107ac360;
    return v0;
}
