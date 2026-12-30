// 0x00458bc8 MATCH flags=/O2 /Gr /Ow size=42
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; short f8; short fa; int fc; int unk10; int unk14; int f18; };
S2 *fn_004522b2(int);

S2 *fn_00458bc8(int a, S1 *b)
{
    S2 *v0;

    v0 = fn_004522b2(1);
    b->f0 = v0;
    v0->f18 = 2;
    v0->fa = 4;
    v0->f8 = 2;
    v0->fc = 0;
    return v0;
}
