// 0x1060b9d8 MATCH flags=/O2 size=51
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; S3 *f20; int f24; int f28; int f2c; short unk30; short f32; int fn_1060b9d8(void); };
struct S2 { int unk0; int unk4; int f8; int fc; S3 *f10; int f14; int f18; };
struct S3 { short unk0; short f2; };

int S1::fn_1060b9d8(void)
{
    S2 *v0;
    int v1;

    v0 = this->f0;
    this->f28 = 1;
    this->f20 = v0->f10;
    this->f24 = v0->f14;
    this->f2c = v0->f18;
    this->f32 = this->f20->f2;
    this->f14 = v0->f8;
    v1 = v0->fc;
    this->f18 = v1;
    return v1;
}
