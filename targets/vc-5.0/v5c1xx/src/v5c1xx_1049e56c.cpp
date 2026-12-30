// 0x1049e56c OPEN flags=/O2 size=134
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S2 { int unk0; int f4; };
struct S3 { int f0; };
struct S4 { int unk0; S5 *f4; };
struct S5 { int unk0; int unk4; S6 *f8; };
struct S6 { int f0; };
int fn_10412cdb(int);
int fn_1044570e(int, S3 *);
int fn_10412057(int, int, int);
S2 *fn_10420e8f(S1 *, int, int, int, int, int, int);
short fn_104a9c47(int, int);
int fn_10443b4c(int, int);

S2 *fn_1049e56c(S1 *a, int b, int c)
{
    S2 *v43;
    int v56;
    int v0;
    S3 loc0;

    loc0.f0 = 0;
    v56 = fn_10412cdb(a->f10->f4->f8->f0);
    v0 = fn_1044570e(v56, &loc0);
    v43 = fn_10420e8f(a, 0, v0, fn_10412057(0, c, 2), 0, 1, 1);
    if ((loc0.f0)) {
        fn_104a9c47((loc0.f0), b);
L1049e5d9:
        if (v43) {
            v43->f4 = b;
        }
        return v43;
    }
    fn_10443b4c(v0, b);
    goto L1049e5d9;
}
