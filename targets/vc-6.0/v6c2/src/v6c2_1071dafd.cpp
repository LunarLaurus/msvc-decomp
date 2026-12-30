// 0x1071dafd OPEN flags=/O2 /Gr /Ow /Zp1 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S4 *f1c; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; char f10; };
struct S4 { int f0; };

int fn_1071dafd(S1 *a)
{
    S2 *v0;
    S3 *v1;

    if (a->f4 == 1) {
        goto L1071db06;
    }
L1071db03:
    return 0;
L1071db06:
    if (a->f1c->f0) {
        goto L1071db03;
    }
    v0 = a->f18;
    v1 = v0->f0;
    if (!v1) {
        goto L1071db1d;
    }
    if (!(v1->f10 & 0x20)) {
        goto L1071db03;
    }
L1071db1d:
    return 1;
}
