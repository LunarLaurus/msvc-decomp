// 0x104454a4 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10406c22(void); };
extern int g_104d1444;
extern int g_104e4550;
extern int g_104e4554;

void fn_104454a4(void)
{
    int v0;

    v0 = g_104e4550;
    g_104e4550 += 4;
    if ((unsigned int)(v0 + 4) > (unsigned int)g_104e4554) {
        ((S1 *)&g_104e4550)->fn_10406c22();
    }
    g_104d1444 = v0;
}
