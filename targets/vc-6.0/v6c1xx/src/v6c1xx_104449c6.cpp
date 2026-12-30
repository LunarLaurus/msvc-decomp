// 0x104449c6 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104e6310;
extern int g_104e6314;
extern int g_104e6318;
extern int g_104e631c;
extern int g_104e6324;
extern char g_104e6328;
extern char g_104e6335;

void fn_104449c6(void)
{
    if (!g_104e6335) {
        g_104e6310 = 0;
        g_104e6314 = 0;
        g_104e6318 = 0;
        g_104e6324 = 0;
        g_104e6328 = 0;
        g_104e631c = 0;
    }
}
