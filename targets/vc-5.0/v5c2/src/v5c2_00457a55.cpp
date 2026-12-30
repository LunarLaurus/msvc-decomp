// 0x00457a55 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int f14; };
extern short g_0048fb20;
S1 *fn_004010da(char);

S1 *fn_00457a55(int a, int b)
{
    S1 *v0;

    v0 = fn_004010da(4);
    v0->f4 = a;
    v0->f14 = b;
    v0->fa = g_0048fb20;
    return v0;
}
