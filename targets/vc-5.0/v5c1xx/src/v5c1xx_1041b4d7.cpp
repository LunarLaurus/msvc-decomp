// 0x1041b4d7 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { short unk0; short f2; };
struct S2 { int unk0; S3 *f4; };
struct S3 { short unk0; short f2; };
S2 *fn_10402add(S1 *);

int fn_1041b4d7(S1 *a)
{
    S2 *v0;

    v0 = fn_10402add(a);
    if (!v0) {
        goto L1041b4f4;
    }
    if (!(v0->f4)) {
L1041b4f4:
        return (a->f2) & 0x1f00;
    }
    return (v0->f4->f2) & 0x1f00;
}
