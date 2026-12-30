// 0x10482743 MATCH flags=/O2 size=37
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; int fn_10482727(void); S2 *fn_10482743(S2 *a); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };

S2 *S1::fn_10482743(S2 *a)
{
    this->fn_10482727();
    a->f8 = this->f8->f8;
    this->f8->f8->f10 = a;
    this->f8 = a;
    return a;
}
