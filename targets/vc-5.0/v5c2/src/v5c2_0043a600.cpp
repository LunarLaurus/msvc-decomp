// 0x0043a600 MATCH flags=/O2 /Gr /Ow size=9
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };

int fn_0043a600(S1 *a, S2 *b)
{
    return b->f24 - a->f24;
}
