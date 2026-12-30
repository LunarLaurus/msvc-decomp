// 0x10712eb3 OPEN flags=/O2 /Gr /Ow size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; char f4; };

int fn_10712eb3(S1 *a)
{
    int v87;
    S2 *v1;
    char v2;

    if (a->f8 == 3) {
        goto L10712ec6;
    }
L10712ebb:
    if (a->f8 == 5) {
        goto L10712ed4;
    }
    v87 = 1;
    goto out;
L10712ec6:
    v1 = a->f14;
    v2 = v1->f4;
    if (v2 == a->f8) {
        goto L10712ed4;
    }
    if (v2 != 4) {
        goto L10712eda;
    }
L10712ed4:
    v87 = 0x12;
out:
    return v87;
L10712eda:
    if (v2 == 5) {
        goto L10712ed4;
    }
    if (v2 != 6) {
        goto L10712ebb;
    }
    goto L10712ed4;
}
