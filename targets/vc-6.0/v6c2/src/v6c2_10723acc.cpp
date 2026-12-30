// 0x10723acc OPEN flags=/O2 /Gr /Ow size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; };

int fn_10723acc(S1 *a, S2 *b)
{
    S2 *v0;
    int v1;

    v0 = a->f1c;
    if (b == v0) {
        return 0;
    }
    v1 = a->f4;
    if (v1 != 0xd9) {
        if (v1 == 9) {
            goto L1076e5de;
        }
L10723aee:
        return 1;
    }
L1076e5de:
    if (!(b != v0->f0)) {
        return 0;
    }
    goto L10723aee;
}
