// 0x1043acbc OPEN flags=/O2 size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short f2; };
extern S1 *g_104cc5b4;
S1 *fn_10414954(int);
S1 *fn_1044c5c9(S1 *);

S1 *fn_1043acbc(void)
{
    S1 *v0;
    S1 *v1;

    v0 = fn_10414954(0x640);
    g_104cc5b4 = v0;
    if (v0->f0 != v0->f2) {
        v1 = v0;
    } else {
        v1 = fn_1044c5c9(v0);
    }
    ((int *)v1)[v1->f0 + 1] = 0;
    v1->f0++;
    g_104cc5b4 = v1;
    return v1;
}
