// 0x1070d163 MATCH flags=/O2 /Gr /Ow size=26
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; char f8; char unk9; char fa; char unkb; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; };
struct S2 { int f0; };
S1 *fn_107034c5(int, S2 *);

char fn_1070d163(int p1)
{
    S1 *v0;
    S2 loc4;

    v0 = fn_107034c5(p1, &loc4);
    return v0->f8 != 0x10 ? v0->fa : v0->f20;
}
