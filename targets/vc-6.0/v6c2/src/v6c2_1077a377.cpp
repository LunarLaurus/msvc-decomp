// 0x1077a377 MATCH flags=/O2 /Gr /Ow size=29
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern short g_10799218;
extern short g_107a6e78[];

int fn_1077a377(S1 *a, S2 *b)
{
    if (a->f20 < b->f20) {
        return g_107a6e78[g_10799218];
    }
    return 0;
}
