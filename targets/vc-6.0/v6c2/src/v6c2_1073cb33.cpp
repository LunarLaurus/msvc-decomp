// 0x1073cb33 OPEN flags=/O2 /Gr /Ow /Zp1 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; };
struct S2 { S2 *f0; int unk4; int unk8; int fc; int unk10; short unk14; char f16; };
extern short g_10799218;

S2 *fn_1073cb33(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;
    char v2;
    char v3;
    S2 *v4;
    S2 *v5;

    if (g_10799218 == 3) {
        goto L1073cb4f;
    }
    v0 = a->fc;
    if (!v0) {
        goto L1073cb4f;
    }
    v1 = v0;
L1073cb44:
    if (v1->fc == b) {
        goto L1073cb52;
    }
L1073cb49:
    v4 = v1->f0;
    if (v4) {
        v1 = v4;
        goto L1073cb44;
    }
L1073cb4f:
    v5 = 0;
L1073cb51:
    return v5;
L1073cb52:
    v2 = v1->f16;
    v3 = v2 & 0x1f;
    if (v3 == 6) {
        v5 = v1;
        goto L1073cb51;
    }
    if (v3 == 8) {
        v5 = v1;
        goto L1073cb51;
    }
    if (v3 != 0xa) {
        goto L1073cb49;
    }
    v5 = v1;
    goto L1073cb51;
}
