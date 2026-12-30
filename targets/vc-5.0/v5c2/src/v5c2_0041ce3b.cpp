// 0x0041ce3b OPEN flags=/O2 /Gr /Ow /Zp1 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; char f10; };

int fn_0041ce3b(S1 *a, S2 *b)
{
    if ((b->f10 & 0x20)) {
        goto L41ce44;
    }
L41ce41:
    return 0;
L41ce44:
    if (a->f4 != 0x12) {
        goto L41ce41;
    }
    return 1;
}
