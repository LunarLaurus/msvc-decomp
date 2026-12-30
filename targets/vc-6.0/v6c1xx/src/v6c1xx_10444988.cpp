// 0x10444988 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104e62f0;
extern int g_104e62f4;
extern int g_104e62f8;
extern int g_104e62fc;
extern int g_104e6304;
extern char g_104e6308;
extern char g_104e6335;

void fn_10444988(void)
{
    if (!g_104e6335) {
        g_104e62f0 = 0;
        g_104e62f4 = 0;
        g_104e62f8 = 0;
        g_104e6304 = 0;
        g_104e6308 = 0;
        g_104e62fc = 0;
    }
}
