// 0x10617a2a OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; };
extern int g_1065383c;
extern S1 *g_1065d3cc;
S1 *fn_10617c56(int);

S1 *fn_10617a2a(void)
{
    S1 *v2;
    S1 *v1;
    v2 = g_1065d3cc;
    if (!v2) {
        goto L10617a34;
    }
    for (;;) {
        return v2;
L10617a34:
        v1 = fn_10617c56(4);
        if (v1) {
            v1->f0 = (int)&g_1065383c;
            g_1065d3cc = v1;
            return v1;
        }
        v2 = 0;
        g_1065d3cc = 0;
    }
}
