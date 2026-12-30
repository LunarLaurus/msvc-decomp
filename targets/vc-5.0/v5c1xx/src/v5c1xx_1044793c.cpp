// 0x1044793c MATCH flags=/O2 size=30
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_10403fc2(int);

S1 *fn_1044793c(S1 *a)
{
    S2 *v0;
    S3 *v1;

    v0 = a->f10;
    v1 = v0->f14;
    v1->f10 = fn_10403fc2(0);
    return a;
}
