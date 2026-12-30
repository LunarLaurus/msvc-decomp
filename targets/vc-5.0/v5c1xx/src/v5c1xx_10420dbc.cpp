// 0x10420dbc OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char f0; };
struct S2 { int unk0; S3 *f4; };
struct S3 { char f0; };
int fn_1044ea26(int, S2 *);
int fn_10420ae2(S1 *, S2 *);

int fn_10420dbc(S1 *a, S2 *b)
{
    S3 *v0;
    int v1;
    int v2;

    v0 = b->f4;
    if (v0) {
        goto L10420dd6;
    }
L10420dc7:
    v2 = fn_10420ae2(a, b);
    return v2;
L10420dd6:
    if ((v0->f0 & 0x77) != 2) {
        goto L10420dc7;
    }
    a->f0 = 0x59;
    v1 = fn_1044ea26((int)a + 1, b);
    return v1;
}
