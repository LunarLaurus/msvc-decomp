// 0x0045b6e2 OPEN flags=/O2 /Gr /Ow /Zp1 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char unk8; char f9; };
int fn_0045f2c9(S2 *, int);

int fn_0045b6e2(int a, S1 *b, S2 *c)
{
    S2 *v0;
    S2 *v1;
    int v2;
    S2 *v3;

    v0 = b->f0;
    if (v0 != c) {
        goto L45b6fb;
    }
    return 0;
L45b6fb:
    v1 = v0;
    goto L45b708;
L45b702:
    v3 = v1->f0;
    if (v3 == c) {
        goto L45b723;
    }
    v1 = v3;
L45b708:
    if (!(v1->f9 & 1)) {
        goto L45b702;
    }
    v2 = fn_0045f2c9(v1, a);
    if (!v2) {
        goto L45b702;
    }
    return 1;
L45b723:
    return 0;
}
