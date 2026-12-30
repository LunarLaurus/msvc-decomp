// 0x10446eb1 OPEN flags=/O2 size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short f2; };
extern S1 *g_104d15c0;
S1 *fn_1040cbbb(int);
S1 *fn_1043a74f(S1 *);

S1 *fn_10446eb1(void)
{
    S1 *v0;
    S1 *v1;

    v0 = fn_1040cbbb(0x640);
    g_104d15c0 = v0;
    if (v0->f0 != v0->f2) {
        v1 = v0;
    } else {
        v1 = fn_1043a74f(v0);
    }
    ((int *)v1)[v1->f0 + 1] = 0;
    v1->f0++;
    g_104d15c0 = v1;
    return v1;
}
