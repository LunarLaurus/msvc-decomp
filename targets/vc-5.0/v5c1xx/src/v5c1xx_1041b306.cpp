// 0x1041b306 MATCH flags=/O2 size=30
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int f8; };
int fn_1041458f(S1 *);

void fn_1041b306(S1 *a, int b)
{
    if (a) {
        a->f10->f0->f8 = b;
        fn_1041458f(a);
    }
}
