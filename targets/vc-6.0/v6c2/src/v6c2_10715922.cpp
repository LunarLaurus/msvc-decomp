// 0x10715922 OPEN flags=/O2 /Gr /Ow /Zp1 size=141
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char unk4; char f5; short unk6; int unk8; int fc; int unk10; S1 *f14; S1 *f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; };

S1 *fn_10715922(S1 *a, S1 *b)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    S1 *v4;
    int v5;
    S1 *v6;

    a->f5 &= -2;
    a->f14 = 0;
    if (!b) {
        goto L1071596b;
    }
    v0 = a->fc;
    v1 = b->fc;
    if (v0 > v1) {
        goto L10715965;
    }
    if (v0 == v1) {
        goto L1071595b;
    }
L10715947:
    v2 = b;
L10715949:
    v3 = v2->fc;
    if (v0 >= v3) {
        goto L10715971;
    }
L10715950:
    v4 = v2->f14;
    if (!v4) {
        goto L10715973;
    }
    v2 = v4;
    goto L10715949;
L1071595b:
    if ((unsigned int)a->f40 < (unsigned int)b->f40) {
        goto L10715947;
    }
L10715965:
    a->f14 = b;
    b->f18 = a;
L1071596b:
    return a;
L10715971:
    if (v0 == v3) {
        goto L1071598f;
    }
L10715973:
    v5 = v2->fc;
    if (v5 > v0) {
        goto L107159a5;
    }
    if (v5 == v0) {
        goto L1071599b;
    }
L1071597c:
    v6 = v2->f18;
    a->f14 = v2;
    a->f18 = v6;
    v2->f18 = a;
    v6->f14 = a;
    return b;
L1071598f:
    if ((unsigned int)a->f40 < (unsigned int)v2->f40) {
        goto L10715950;
    }
    goto L10715973;
L1071599b:
    if ((unsigned int)v2->f40 <= (unsigned int)a->f40) {
        goto L1071597c;
    }
L107159a5:
    v2->f14 = a;
    a->f18 = v2;
    return b;
}
