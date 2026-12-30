// 0x1071361e OPEN flags=/O2 /Gr /Ow size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; char f4; char unk5; short unk6; S2 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

int fn_1071361e(S1 *a, int b, int c)
{
    int v59;
    S2 *v0;
    int v1;
    int v2;
    if (c > 1) {
        goto L1071364d;
    }
    if (a->f4 != 1) {
        v2 = 1;
        return v2;
    }
    if (b != 1) {
        v2 = 1;
        goto L10713645;
    }
    v0 = a->f8;
    v1 = v0->f1c;
    if ((unsigned int)v1 >= 6) {
        goto L10713648;
    }
    v2 = 1;
L10713645:
    v59 = v2;
out:
    return v59;
L10713648:
    if ((unsigned int)v1 > 8) {
        v2 = 1;
        goto L10713645;
    }
L1071364d:
    v2 = 0;
    goto L10713645;
}
