// 0x10488caf MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int f8; };
int fn_1042a434(int, int, int);

void fn_10488caf(int a, int b, S1 *c)
{
    if (c) {
        fn_1042a434(a, b, c->f10->f0->f8);
    }
}
