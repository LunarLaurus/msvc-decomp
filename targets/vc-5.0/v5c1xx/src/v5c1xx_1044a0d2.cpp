// 0x1044a0d2 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_104c0aec;
extern int g_104c85f8;
extern int g_104c8628;
extern int g_104c8658;
extern int g_104c8680;
extern unsigned short g_104c8684;
extern int g_104cc450;
extern int g_104d8308;
extern unsigned char g_104d830c[];
int fn_104918e0(int, int);

void fn_1044a0d2(short p1)
{
    if (!(g_104d830c[p1 * 8] & g_104c0aec)) {
        fn_104918e0(0x1a0, g_104cc450);
    }
    g_104c8684 = p1;
    g_104c8628 = *(int *)((int)&g_104d8308 + p1 * 8);
    g_104c8680 = (int)&g_104c85f8;
    g_104c85f8 = (int)&g_104c8658;
}
