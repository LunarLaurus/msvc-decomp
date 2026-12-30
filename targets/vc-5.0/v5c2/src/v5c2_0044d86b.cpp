// 0x0044d86b OPEN flags=/O2 /Gr /Ow /Zp1 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int f4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

int fn_0044d86b(S1 *a, int b)
{
    S2 *v0;

    v0 = a->f18;
    if (!v0) {
        goto L44d882;
    }
    switch (v0->f4) {
    case 333:
        goto L44d885;
    case 335:
        goto L44d885;
    default:
        goto L44d882;
    }
L44d882:
    return 0;
L44d885:
    if (v0->fc->f14 != b) {
        goto L44d882;
    }
    return 1;
}
