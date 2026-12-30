// 0x104337bf OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { char f0; char unk1; short unk2; int f4; };
int fn_10420a22(S1 *, S2 *, int);

int fn_104337bf(S1 *a, S2 *b)
{
    if (b->f4) {
        goto L104337d3;
    }
    if ((b->f0 & (-0x80))) {
        goto L1046e5ad;
    }
L104337d3:
    return fn_10420a22(a, b, 0);
L1046e5ad:
    a->f0 = 0x58;
    return (int)a + 1;
}
