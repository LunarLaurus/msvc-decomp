// 0x107624ba OPEN flags=/O2 /Gr /Ow /Zp1 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int f4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

int fn_107624ba(S1 *a, int b)
{
    S2 *v0;

    v0 = a->f18;
    if (!v0) {
        goto L107624d1;
    }
    switch (v0->f4) {
    case 377:
        goto L107624d4;
    case 379:
        goto L107624d4;
    default:
        goto L107624d1;
    }
L107624d1:
    return 0;
L107624d4:
    if (v0->fc->f14 != b) {
        goto L107624d1;
    }
    return 1;
}
