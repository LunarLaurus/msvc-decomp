// 0x10481fb9 MATCH flags=/O2 size=18
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int f4; int f8; int fn_10481fb9(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };

int S1::fn_10481fb9(void)
{
    S2 *v0;
    S3 *v1;
    int v2;

    v0 = this->f0;
    v1 = v0->f14;
    this->f4 = v1->f10;
    v2 = v1->f14;
    this->f8 = v2;
    return v2;
}
