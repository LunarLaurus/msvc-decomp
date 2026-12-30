// 0x10766368 OPEN flags=/O2 /Gr /Ow /Zp1 size=209
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S3 *f0; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; S5 *f18; };
struct S4 { int unk0; int unk4; S6 *f8; int unkc; int unk10; int f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S6 { int unk0; int unk4; int unk8; int fc; };
S3 *fn_1071e116(int, int);
int fn_10713e6d(int, int, S3 *, S3 *, S3 *, int, int);
int fn_10701dd3(int, int, S3 *, S3 *, int, int);
int fn_1070178e(S4 *, int);
int fn_1070440b(int, S3 *);
void fn_107023ea(void);

int fn_10766368(int a, int b, S1 *c, S2 *d, int e, int f)
{
    S3 *v0;
    S3 *v1;
    S3 *v2;
    int v3;
    S4 *v4;
    S3 *v5;
    S4 *v6;

    v0 = c->f0;
    if (d) {
        v1 = d->f0;
    } else {
        v1 = 0;
    }
    v2 = fn_1071e116(v0->f18->f1c, b);
    c->f0 = v2;
    if (v1) {
        v3 = fn_10713e6d(a, b, v2, v0, v1, (int)fn_107023ea, e);
    } else {
        v3 = fn_10701dd3(a, b, v2, v0, (int)fn_107023ea, e);
    }
    v4 = v2->f14;
    if (!v4->f8->fc) {
        v4->f14 = v3;
    } else {
        fn_1070178e(v4, v3);
    }
    if (f != 2) {
        return v3;
    }
    v5 = fn_1071e116(d->f0->f18->f1c, 0x1004);
    d->f0 = v5;
    fn_1070440b(v3, v5);
    v6 = v5->f14;
    if (!v6->f8->fc) {
        v6->f14 = v3;
        return v3;
    }
    fn_1070178e(v6, v3);
    return v3;
}
