// 0x10436344 MATCH flags=/O2 size=12
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; int fn_10436344(void); };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; char f3c; };

int S1::fn_10436344(void)
{
    return ((unsigned char)this->f8->f0->f3c) & 1;
}
