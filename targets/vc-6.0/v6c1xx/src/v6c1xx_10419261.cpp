// 0x10419261 MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int f8; };
int fn_1041390e(S1 *);

void fn_10419261(S1 *a, int b)
{
    if (a) {
        a->f14->f0->f8 = b;
        fn_1041390e(a);
    }
}
