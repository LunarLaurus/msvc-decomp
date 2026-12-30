// 0x104b1b5a OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
int fn_10422f9d(S1 *);
int fn_10412d26(S1 *, int);

int fn_104b1b5a(S1 *a)
{
    S1 *v0;

    if (a->f0 != 0x37) {
        v0 = a;
        goto L104b1b67;
    }
    v0 = a->f14;
L104b1b67:
    if (v0->f0 != 0x3d) {
        goto L104b1b8f;
    }
    if (!fn_10422f9d(v0)) {
        goto L104b1b8f;
    }
    if (!fn_10412d26(v0, 0)) {
        goto L104b1b8f;
    }
    return 1;
L104b1b8f:
    return 0;
}
