// 0x0040c740 MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S2;

struct S1 { int unk0; int unk4; char f8; char unk9; char fa; char unkb; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; };

struct S2 { int f0; };

S1 *fn_0040249c(int, S2 *);

char fn_0040c740(int p1)
{
    S1 *v0;
    S2 loc4;

    v0 = fn_0040249c(p1, &loc4);
    return v0->f8 != 0xf ? v0->fa : v0->f20;
}
