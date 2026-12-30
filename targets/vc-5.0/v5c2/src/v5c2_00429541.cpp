// 0x00429541 MATCH flags=/O2 /Gr /Ow size=44
struct S1;
struct S1 { int unk0; int f4; char unk8; char f9; short fa; int unkc; short f10; };
extern short g_0048e008;
S1 *fn_004010da(char);

S1 *fn_00429541(int a, short b)
{
    S1 *v0;

    v0 = fn_004010da(0x13);
    v0->f4 = a;
    v0->fa = b;
    v0->f9 |= 1;
    v0->f10 = g_0048e008;
    return v0;
}
