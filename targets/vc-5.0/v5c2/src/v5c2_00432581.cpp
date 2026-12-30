// 0x00432581 OPEN flags=/O2 /Gr /Ow /Zp1 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; S3 *f8; S2 *fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S4 { int unk0; int f4; };
struct S5 { int unk0; int f4; };

int fn_00432581(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    int v4;
    int v5;

    v0 = a->fc;
    v1 = a->f8;
    v2 = v0->f1c;
    v3 = v1->f1c;
    v4 = v3->f4;
    if (v4 == 0x5f) {
        goto L4325a7;
    }
    v5 = v2->f4;
    if (v5 == 0x5f) {
        goto L4325a7;
    }
    if (v5 == 0x62) {
        goto L4325aa;
    }
    if (v5 == 0x63) {
        goto L4325aa;
    }
L4325a7:
    return 0;
L4325aa:
    if (v4 == 0x45) {
        goto L4325be;
    }
    if (v4 == 0x47) {
        goto L4325be;
    }
    if (v4 == 0x46) {
        goto L4325be;
    }
    if (v4 != 0x60) {
        goto L4325a7;
    }
L4325be:
    return 1;
}
