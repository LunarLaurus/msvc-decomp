// 0x00428393 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { int unk0; int f4; int unk8; int unkc; short f10; short unk12; int f14; };
extern short g_0048e008;
S1 *fn_004010da(char);

S1 *fn_00428393(int a)
{
    S1 *v0;

    v0 = fn_004010da(0x16);
    v0->f14 = a;
    v0->f4 = 0x17a;
    v0->f10 = g_0048e008;
    return v0;
}
