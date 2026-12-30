// 0x1040a105 OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_104d2e48;
extern int g_104d2e4c;
extern int g_104d2e50;
extern int g_104d2e58;
extern int g_104d2e5c;
extern int g_104d2e68;
extern int g_104d2e6c;
extern int g_104d2e70;
extern int g_104d2e74;
extern unsigned char g_104d2e78[];
extern unsigned char g_104d2e79[];
extern int g_104de288;
extern int g_104de34c;
int fn_10488dd4(int);

unsigned int fn_1040a105(int p1)
{
    int v2;

    if ((v2 = g_104de34c++ + 1) >= 256) {
        fn_10488dd4(9);
        v2 = g_104de34c;
    }
    g_104d2e58++;
    *(int *)((int)&g_104d2e74 + v2 * 3 * 8) = p1;
    *(int *)((int)&g_104d2e6c + v2 * 3 * 8) = g_104d2e4c;
    g_104d2e79[v2 * 3 * 8] = 0;
    g_104d2e78[v2 * 3 * 8] = g_104d2e48;
    *(int *)((int)&g_104d2e68 + v2 * 3 * 8) = g_104de288;
    g_104d2e5c = g_104d2e50;
    *(int *)((int)&g_104d2e70 + v2 * 3 * 8) = g_104d2e50;
    return v2 * 3 * 8;
}
