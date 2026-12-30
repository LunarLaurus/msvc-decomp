// 0x1070aaa1 OPEN flags=/O2 /Gr /Ow /Zp1 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S1 *f18; };
extern int g_1079f1f0;
extern int g_1079f1f4;

S1 *fn_1070aaa1(S1 *a)
{
    int v0;
    S1 *v1;
    int v2;
    S1 *v3;
    S1 *v4;

    v0 = g_1079f1f0;
    if (a->f4 == v0) {
        goto L1070aabe;
    }
    v1 = a;
L1070aaae:
    v2 = g_1079f1f4;
    if (v1->f4 == v2) {
        goto L1070aac3;
    }
    v4 = v1;
L1070aabd:
    return v4;
L1070aabe:
    v1 = a->f18;
    goto L1070aaae;
L1070aac3:
    if (v2 == 0x171) {
        goto L1070aad8;
    }
    if (v2 == 0x177) {
        goto L1070aad8;
    }
    v3 = v1->f18;
    goto L1070aadd;
L1070aad8:
    v3 = v1->f18->f0;
L1070aadd:
    if (v3->f4 == v0) {
        goto L107931c3;
    }
    v4 = v3;
    goto L1070aabd;
L107931c3:
    v4 = v3->f18;
    goto L1070aabd;
}
