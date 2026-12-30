// 0x104b63bd OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int f8; int unkc; int f10; };

int fn_104b63bd(S1 *a, S2 *b)
{
    if (a->f8 != b->f8) {
        goto L104b63e1;
    }
    if (a->f10 != b->f10) {
        goto L104b63e1;
    }
    return 1;
L104b63e1:
    return 0;
}
