// 0x1043a6bd MATCH flags=/O2 size=16
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int f0; };

int fn_1043a6bd(S1 *a)
{
    return a->f24->f8->f8->f0;
}
