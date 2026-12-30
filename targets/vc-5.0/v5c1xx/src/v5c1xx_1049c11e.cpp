// 0x1049c11e OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { char f0; };

int fn_1049c11e(S1 *a)
{
    S2 *v0;

    if (!a) {
        goto L1049c138;
    }
    v0 = a->f4;
    if (!v0) {
        goto L1049c138;
    }
    if (!(v0->f0 & 0x30)) {
        goto L1049c138;
    }
    return 1;
L1049c138:
    return 0;
}
