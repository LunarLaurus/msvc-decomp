// 0x10733455 OPEN flags=/O2 /Gr /Ow /Zp1 size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; char f8; };

int fn_10733455(S1 *a)
{
    char v0;

    if (!a) {
        goto L10733464;
    }
    v0 = a->f8;
    if (v0 == 0xf) {
        goto L10733467;
    }
    if (v0 == 0x15) {
        goto L10733467;
    }
L10733464:
    return 0;
L10733467:
    return 1;
}
