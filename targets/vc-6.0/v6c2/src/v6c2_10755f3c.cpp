// 0x10755f3c MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int f14; };
extern short g_107ac3f8;
S1 *fn_107019a1(char);

S1 *fn_10755f3c(int a, int b)
{
    S1 *v0;

    v0 = fn_107019a1(4);
    v0->f4 = a;
    v0->f14 = b;
    v0->fa = g_107ac3f8;
    return v0;
}
