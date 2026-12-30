// 0x1075f502 OPEN flags=/O2 /Gr /Ow /Zp1 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int f4; };
int fn_10724e7c(S1 *, int, int, int);

int fn_1075f502(S1 *a, int b)
{
    S1 *v0;
    S1 *v1;

    v0 = a->f0;
    if (v0->f4 != 0x164) {
        v1 = a;
    } else {
        v1 = v0;
    }
    return fn_10724e7c(v1, 0, 0, b);
}
