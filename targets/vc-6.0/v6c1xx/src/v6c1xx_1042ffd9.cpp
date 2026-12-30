// 0x1042ffd9 OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int f4; int f8; };
struct S2 { int fn_10406c22(void); };
extern int g_104d1524;
extern S1 *g_104d16ac;
extern S1 *g_104e4550;
extern int g_104e4554;

S1 *fn_1042ffd9(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_104d16ac;
    if (v0) {
        v2 = v0;
    } else {
        v1 = g_104e4550;
        g_104e4550 = (S1 *)((char *)g_104e4550 + 0xc);
        if ((unsigned int)((int)v1 + 0xc) > (unsigned int)g_104e4554) {
            ((S2 *)&g_104e4550)->fn_10406c22();
        }
        g_104d16ac = v1;
        v1->f0 = 1;
        g_104d16ac->f4 = 0;
        g_104d16ac->f8 = g_104d1524;
        v2 = g_104d16ac;
    }
    return v2;
}
