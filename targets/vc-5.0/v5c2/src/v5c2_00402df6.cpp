// 0x00402df6 MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; short f10; };
extern short g_0048e008;
S1 *fn_004010da(char);

S1 *fn_00402df6(int a)
{
    S1 *v0;

    v0 = fn_004010da(0x15);
    v0->f4 = a;
    v0->f10 = g_0048e008;
    return v0;
}
