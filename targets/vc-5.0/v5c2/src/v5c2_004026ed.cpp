// 0x004026ed OPEN flags=/O2 /Gr /Ow size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned int g_0048e2e8;
extern int g_0048e2ec;
extern int g_0048e2f0;

int fn_004026ed(int p1)
{
    if (p1 >= g_0048e2e8) {
        p1 = ((int *)g_0048e2ec)[(p1 - g_0048e2e8) * 3];
    }
    return ((int *)g_0048e2f0)[p1];
}
