// 0x1041db84 OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int f4; int f8; };
struct S2 { int fn_1041d738(void); };
extern S1 *g_104c6500;
extern int g_104c6504;
extern int g_104cc518;
extern S1 *g_104cc69c;

S1 *fn_1041db84(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_104cc69c;
    if (v0) {
        v2 = v0;
    } else {
        v1 = g_104c6500;
        g_104c6500 = (S1 *)((char *)g_104c6500 + 0xc);
        if ((unsigned int)((int)v1 + 0xc) > (unsigned int)g_104c6504) {
            ((S2 *)&g_104c6500)->fn_1041d738();
        }
        g_104cc69c = v1;
        v1->f0 = 1;
        g_104cc69c->f4 = 0;
        g_104cc69c->f8 = g_104cc518;
        v2 = g_104cc69c;
    }
    return v2;
}
