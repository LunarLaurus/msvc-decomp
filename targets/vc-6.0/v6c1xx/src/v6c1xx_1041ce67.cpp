// 0x1041ce67 MATCH flags=/O2 size=11
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; S2 *f4; char fn_1041ce67(void); };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; unsigned char f34_0 : 1; unsigned char f34_1 : 7; };

char S1::fn_1041ce67(void)
{
    return this->f4->f0->f34_0;
}
