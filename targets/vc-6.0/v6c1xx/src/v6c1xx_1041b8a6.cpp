// 0x1041b8a6 OPEN flags=/O2 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern void *g_104d1624;
extern void *g_104d161c;
extern void *g_104d1654;
extern void *g_104d1674;

void *__cdecl fn_1041b8a6(int kind)
{
    switch (kind) {
    case 1:
    case 3:
        return g_104d1624;
    case 2:
        return g_104d1654;
    case 4:
        return g_104d161c;
    case 5:
        return g_104d1674;
    default:
        return (void *)0x0;
    }
}
