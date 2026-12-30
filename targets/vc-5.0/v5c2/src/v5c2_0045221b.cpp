// 0x0045221b OPEN flags=/O2 /Gr /Ow size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_00496930;
extern int g_00496932;
extern int g_004969f8;
extern int g_0049e1a0;
int fn_00486b3c(int, int);

void fn_0045221b(short p1, short p2)
{
    if (p1 < 700) {
        p1 += 0x2bc;
    }
    if (g_004969f8 >= 50) {
        fn_00486b3c((int)&g_0049e1a0, 0x81);
    }
    *(short *)((int)&g_00496930 + 4 * g_004969f8) = p1;
    *(short *)((int)&g_00496932 + g_004969f8 * 4) = p2;
    g_004969f8++;
}
