// 0x10704587 OPEN flags=/O2 /Gr /Ow /Zp1 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; S3 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; S3 *f4; };
struct S3 { S2 *f0; };

S2 *fn_10704587(S1 *a, S2 *b)
{
    S3 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    v0 = b->f4;
    v1 = b->f0;
    if (v0) {
        v0->f0 = v1;
    } else {
        a->f0 = v1;
    }
    v2 = b->f0;
    if (!v2) {
        a->f4 = v0;
        v3 = a->f1c;
        b->f0 = v3;
        a->f1c = b;
        return v3;
    }
    v2->f4 = v0;
    v4 = a->f1c;
    b->f0 = v4;
    a->f1c = b;
    return v4;
}
