// 0x1044ee64 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern char g_104d1cfc;
int fn_1040e7e1(int, int);
int fn_10488cbe(int, int);

int fn_1044ee64(int p1, int p2, int p3)
{
    return g_104d1cfc ? fn_1040e7e1(4, p1) : fn_10488cbe(p2, (int)&p3);
}
