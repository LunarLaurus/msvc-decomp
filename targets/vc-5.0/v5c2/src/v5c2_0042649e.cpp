// 0x0042649e MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int f14; };
extern short g_0048fb20;
S1 *fn_004010da(char);

S1 *fn_0042649e(int a, int b)
{
    S1 *v0;

    v0 = fn_004010da(3);
    v0->f4 = a;
    v0->f14 = b;
    v0->fa = g_0048fb20;
    return v0;
}
