// 0x00408ece OPEN flags=/O2 /Gr /Ow /Zp1 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S1 *f18; };
extern int g_0048fb40;
extern int g_0048fb44;

S1 *fn_00408ece(S1 *a)
{
    int v0;
    S1 *v1;
    int v2;
    S1 *v3;
    S1 *v4;

    v0 = g_0048fb44;
    if (a->f4 == v0) {
        goto L408eeb;
    }
    v1 = a;
L408edc:
    v2 = g_0048fb40;
    if (v1->f4 == v2) {
        goto L408ef0;
    }
    v4 = v1;
L408ee9:
    return v4;
L408eeb:
    v1 = a->f18;
    goto L408edc;
L408ef0:
    if (v2 == 0x145) {
        goto L408f0e;
    }
    if (v2 == 0x14b) {
        goto L408f0e;
    }
    v3 = v1->f18;
L408f03:
    if (v3->f4 == v0) {
        goto L4669a7;
    }
    v4 = v3;
    goto L408ee9;
L408f0e:
    v3 = v1->f18->f0;
    goto L408f03;
L4669a7:
    v4 = v3->f18;
    goto L408ee9;
}
