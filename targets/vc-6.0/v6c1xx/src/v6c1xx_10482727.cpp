// 0x10482727 MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S2 *f0; int unk4; int f8; int fn_10482727(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int f10; };

int S1::fn_10482727(void)
{
    if (!this->f8) {
        this->f8 = this->f0->f14->f14->f14->f10;
    }
    return this->f8;
}
