// 0x10702d0d OPEN flags=/O2 /Gr /Ow size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned int g_1079d670;
extern int g_1079d6bc;
extern int g_1079d6b0;

int fn_10702d0d(int p1)
{
    if (p1 >= g_1079d670) {
        p1 = ((int *)g_1079d6bc)[(p1 - g_1079d670) * 3];
    }
    return ((int *)g_1079d6b0)[p1];
}
