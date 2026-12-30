// 0x00425b17 OPEN flags=/O2 /Gr /Ow /Zp1 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; S3 *f4; int unk8; int unkc; int f10; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_00402a42(int);
int fn_00425b4b(S2 *);

S4 *fn_00425b17(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;

    v0 = a->f0;
    v1 = v0->f4;
    v2 = v1->f0;
    if (v2) {
        v2->fc = 0;
    }
    a->f0 = v0->f0;
    v3 = v0->f10;
    if (v3) {
        fn_00402a42(v3);
    }
    fn_00425b4b(v0);
    return v2;
}
