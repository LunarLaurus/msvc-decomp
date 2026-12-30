// 0x004592f6 MATCH flags=/O2 /Gr /Ow size=18
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S4 *f34; };
struct S4 { int unk0; int unk4; S5 *f8; };
struct S5 { S6 *f0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

int fn_004592f6(S1 *a)
{
    return a->f20->f4->f34->f8->f0->f1c;
}
