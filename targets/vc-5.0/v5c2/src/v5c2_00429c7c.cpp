// 0x00429c7c OPEN flags=/O2 /Gr /Ow /Zp1 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char unk8; char f9; };
int fn_0040d8bb(S2 *, int);
int fn_0040d91a(S2 *, int);

int fn_00429c7c(S1 *a, S2 *b, int c)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    v0 = a->f0;
    if (v0 != b) {
        goto L429c96;
    }
    v3 = v0;
L429c88:
    return v3 != b;
L429c96:
    v1 = v0;
L429c9c:
    if (!(v1->f9 & 1)) {
        goto L429cbb;
    }
    if (fn_0040d8bb(v1, c)) {
        v3 = v1;
        goto L429c88;
    }
    if (fn_0040d91a(v1, c)) {
        v3 = v1;
        goto L429c88;
    }
L429cbb:
    v2 = v1->f0;
    if (v2 == b) {
        v3 = v2;
        goto L429c88;
    }
    v1 = v2;
    goto L429c9c;
}
