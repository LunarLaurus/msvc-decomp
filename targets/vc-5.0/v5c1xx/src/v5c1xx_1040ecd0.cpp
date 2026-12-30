// 0x1040ecd0 OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_104b9048;
extern int g_104b904c;
extern int g_104b9038;
extern int g_104b9030;
extern int g_104b9044;
extern int g_104b9050;
extern int g_104b9054;
extern int g_104b9058;
extern int g_104b905c;
extern unsigned char g_104b9060[];
extern unsigned char g_104b9061[];
extern int g_104c0980;
extern int g_104c07f0;
int fn_10491a45(int);

unsigned int fn_1040ecd0(int p1)
{
    int v2;

    if ((v2 = g_104c07f0++ + 1) >= 256) {
        fn_10491a45(9);
        v2 = g_104c07f0;
    }
    g_104b9030++;
    *(int *)((int)&g_104b905c + v2 * 3 * 8) = p1;
    *(int *)((int)&g_104b9054 + v2 * 3 * 8) = g_104b904c;
    g_104b9061[v2 * 3 * 8] = 0;
    g_104b9060[v2 * 3 * 8] = g_104b9048;
    *(int *)((int)&g_104b9050 + v2 * 3 * 8) = g_104c0980;
    g_104b9044 = g_104b9038;
    *(int *)((int)&g_104b9058 + v2 * 3 * 8) = g_104b9038;
    return v2 * 3 * 8;
}
