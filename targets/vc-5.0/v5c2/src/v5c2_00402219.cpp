// 0x00402219 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int f14; };
S1 *fn_004010da(char);

S1 *fn_00402219(int a, short b, int c)
{
    S1 *v0;

    v0 = fn_004010da(2);
    v0->f4 = a;
    v0->fa = b;
    v0->f14 = c;
    return v0;
}
