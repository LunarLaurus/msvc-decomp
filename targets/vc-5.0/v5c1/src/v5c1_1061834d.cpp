// 0x1061834d OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_10655098;
extern int g_10659fc8;
extern int g_10659ff8;
extern int g_1065a028;
extern int g_1065a050;
extern unsigned short g_1065a054;
extern int g_1065e420;
extern int g_10666e68;
extern unsigned char g_10666e6c[];
int fn_106460be(int, int);

void fn_1061834d(short p1)
{
    if (!(g_10666e6c[p1 * 8] & g_10655098)) {
        fn_106460be(0x1a0, g_1065e420);
    }
    g_1065a054 = p1;
    g_10659ff8 = *(int *)((int)&g_10666e68 + p1 * 8);
    g_1065a050 = (int)&g_10659fc8;
    g_10659fc8 = (int)&g_1065a028;
}
