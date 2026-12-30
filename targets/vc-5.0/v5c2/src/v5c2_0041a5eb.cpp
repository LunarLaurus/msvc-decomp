// 0x0041a5eb MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; short f10; short unk12; int f14; };
extern short g_0048e008;
S1 *fn_004010da(char);

S1 *fn_0041a5eb(int a)
{
    S1 *v0;

    v0 = fn_004010da(0x1a);
    v0->f14 = a;
    v0->f4 = 0x17c;
    v0->f10 = g_0048e008;
    return v0;
}
