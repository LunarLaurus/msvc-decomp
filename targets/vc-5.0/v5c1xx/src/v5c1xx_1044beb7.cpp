// 0x1044beb7 MATCH flags=/O2 size=16
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int f0; };

int fn_1044beb7(S1 *a)
{
    return a->f20->fc->f8->f0;
}
