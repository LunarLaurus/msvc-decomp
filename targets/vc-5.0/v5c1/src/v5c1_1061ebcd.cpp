// 0x1061ebcd OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { char unk0; char f1; short unk2; int f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; S4 *f4; };
struct S4 { char f0; };
int fn_1061c840(int, int, S2 *);

void fn_1061ebcd(int a, S1 *b, S2 *c)
{
    S3 *v0;
    S4 *v1;

    if (!b) {
        goto L1061ebf5;
    }
    if (!c) {
        goto L1061ebf5;
    }
    if ((b->f1 & (-0x80))) {
        goto L1061ebf6;
    }
L1061ebe3:
    fn_1061c840(a, b->f4, c);
L1061ebf5:
    return;
L1061ebf6:
    v0 = c->f4;
    v1 = v0->f4;
    if (!v1) {
        goto L1061ebe3;
    }
    if (!(v1->f0 & 3)) {
        goto L1061ebe3;
    }
    goto L1061ebf5;
}
