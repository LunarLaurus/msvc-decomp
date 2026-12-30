// 0x0046422a OPEN flags=/O2 /Gr /Ow /Zp1 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_0049a260[];
extern int g_0049a2b4;
extern int g_0049d948;
int fn_00486b3c(int, int);

void fn_0046422a(int a)
{
    if (g_0049a2b4 >= 0x14) {
        fn_00486b3c((int)&g_0049d948, 0x41d);
    }
    g_0049a260[g_0049a2b4] = a;
    g_0049a2b4 += 1;
}
