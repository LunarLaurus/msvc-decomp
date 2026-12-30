// 0x00462b19 MATCH flags=/O2 /Gr /Ow size=31
struct S1;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int f14; };
S1 *fn_004010da(char);

S1 *fn_00462b19(short a, int b)
{
    S1 *v0;

    v0 = fn_004010da(8);
    v0->fa = a;
    v0->f14 = b;
    v0->f4 = 0x11e;
    return v0;
}
