// 0x10705e11 MATCH flags=/O2 /Gr /Oa size=131
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; };
struct S2 { S4 *f0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int unk30; int unk34; int unk38; int f3c; };
struct S4 { S4 *f0; int unk4; int unk8; S5 *fc; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int unk30; int unk34; int unk38; int f3c; };
int fn_10702ac8(int, int);
int fn_10702230(int, int);
int fn_10702b67(int, int);
int fn_10705a35(int, int, int, int, int);

int fn_10705e11(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;
    int v2;
    S4 *v3;
    S4 *v4;
    S5 *v5;
    S4 *v6;

    v0 = a->fc;
    if (v0) {
        v1 = v0->fc;
        v2 = a->f30;
        fn_10702ac8(v2, v1->f2c);
        fn_10702ac8(a->f40, v1->f3c);
        v3 = v0->f0;
        if (v3) {
            v4 = v3;
            do {
                v5 = v4->fc;
                fn_10702230(v2, v5->f2c);
                fn_10702b67(a->f40, v5->f3c);
                v6 = v4->f0;
                v4 = v6;
            } while (v4);
        }
    }
    fn_10705a35(a->f2c, a->f24, a->f30, a->f28, b);
    return fn_10705a35(a->f3c, a->f34, a->f40, a->f38, b);
}
