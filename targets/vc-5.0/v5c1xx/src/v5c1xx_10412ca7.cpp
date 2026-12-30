// 0x10412ca7 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { char f0; };
int fn_1041a528(int, int);

int fn_10412ca7(S1 *a, int b)
{
    S2 *v82;
    int v62;
    S2 *v0;

    v82 = a->f4;
    v0 = v82;
    if (b) {
        if (v0) {
            goto L10412cbb;
        }
    }
L10412cba:
    return b;
L10412cbb:
    if ((0x40 & v0->f0)) {
        v62 = fn_1041a528(b, 0xc);
        b = v62;
        return b;
    }
    goto L10412cba;
}
