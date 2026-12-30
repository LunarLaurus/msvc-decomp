// 0x004031dc OPEN flags=/O2 /Gr /Ow /Zp1 size=196
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; int fc; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_0048fa60;
int fn_004032a0(S1 *);
int fn_00408237(S1 *, int);
int fn_00408541(S1 *);
int fn_0040855f(int, S1 *);
int fn_0040307c(S1 *);
int fn_0043a98b(int, S1 *);
int fn_00421bb7(int, S1 *);
int fn_00408591(S1 *);
int fn_0043aa03(int, S1 *, int);
int fn_0043aaaf(int, S1 *);
int fn_00402f6e(S1 *);
int fn_0040309f(S1 *);

int fn_004031dc(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    S3 *v3;
    int v4;
    int v5;

    fn_004032a0(a);
    fn_00408237(a, b);
    fn_00408541(a);
    v0 = a->f8;
    v1 = v0->f0;
    if (v1) {
        v2 = v1;
        do {
            v2->f18 &= -5;
            v3 = v2->f0;
            v2 = v3;
        } while (v2);
    }
    if (fn_0040855f(a->fc, a)) {
        fn_0040307c(a);
    }
    v4 = a->fc;
    g_0048fa60 = 0;
    if (v4) {
        fn_0043a98b(v4, a);
    }
    if (g_0048fa60) {
        fn_0040307c(a);
    }
    if (b) {
        fn_00421bb7(a->fc, a);
    }
    fn_00408591(a);
    v5 = a->fc;
    if (v5) {
        fn_0043aa03(v5, a, 1);
        fn_0043aaaf(a->fc, a);
        if (b) {
            fn_00402f6e(a);
        }
    }
    fn_0040307c(a);
    return fn_0040309f(a);
}
