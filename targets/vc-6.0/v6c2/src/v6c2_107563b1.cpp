// 0x107563b1 MATCH flags=/O2 /Gr /Ow size=42
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; short f8; short fa; int fc; int unk10; int unk14; int f18; };
S2 *fn_107570ac(int);

S2 *fn_107563b1(int a, S1 *b)
{
    S2 *v0;

    v0 = fn_107570ac(1);
    b->f0 = v0;
    v0->f18 = 2;
    v0->fa = 4;
    v0->f8 = 2;
    v0->fc = 0;
    return v0;
}
