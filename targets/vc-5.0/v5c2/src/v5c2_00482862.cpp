// 0x00482862 MATCH flags=/O2 /Gr /Ow size=29
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern short g_0049309c;
extern short g_0049b8f8[];

int fn_00482862(S1 *a, S2 *b)
{
    if (a->f20 < b->f20) {
        return g_0049b8f8[g_0049309c];
    }
    return 0;
}
