// 0x1041bc97 OPEN flags=/O2 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_104c6cd0;
extern int g_104c6cd8;
extern int g_104c6ce0;
extern int g_104c6ce8;
extern int g_104ce0a0;
extern int g_104ce0b0;
int fn_10417f95(int);

void fn_1041bc97(void)
{
    g_104ce0a0--;
    if (g_104c6cd8) {
        g_104c6ce0 = g_104c6ce8;
        g_104ce0b0 = g_104c6cd0->f4;
        fn_10417f95((int)&g_104c6cd0);
        g_104c6cd8 = 0;
    }
}
