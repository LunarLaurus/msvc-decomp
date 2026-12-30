// 0x107119f6 OPEN flags=/O2 /Gr /Ow /Zp1 size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; int unk4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };

S2 *fn_107119f6(S1 *a, int b, int c)
{
    S2 *v0;

    v0 = a->f8;
L107119fd:
    if (b != v0->f20) {
        goto L10711a0a;
    }
    if (c != v0->f24) {
        goto L10711a0a;
    }
    return v0;
L10711a0a:
    v0 = v0->fc;
    goto L107119fd;
}
