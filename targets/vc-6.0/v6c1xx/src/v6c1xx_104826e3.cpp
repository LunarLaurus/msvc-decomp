// 0x104826e3 MATCH flags=/O2 size=31
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S2 *f0; int f4; int fn_104826e3(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S5 *f10; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int f10; };

int S1::fn_104826e3(void)
{
    if (!this->f4) {
        this->f4 = this->f0->f14->f14->f10->f14->f10;
    }
    return this->f4;
}
