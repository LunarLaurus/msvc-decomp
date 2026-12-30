// 0x00434dec MATCH flags=/O2 /Gr /Ow size=28
struct S1;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int f14; };
S1 *fn_004010da(char);

S1 *fn_00434dec(int a)
{
    S1 *v0;

    v0 = fn_004010da(0xa);
    v0->f14 = a;
    v0->f4 = 0x12f;
    v0->fa = 0x6000;
    return v0;
}
