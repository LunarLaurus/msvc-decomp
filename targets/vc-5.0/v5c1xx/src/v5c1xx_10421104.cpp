// 0x10421104 OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern void *g_104cc614;
extern void *g_104cc60c;
extern void *g_104cc644;
extern void *g_104cc664;

void *__cdecl fn_10421104(int kind)
{
    switch (kind) {
    case 1:
    case 3:
        return g_104cc614;
    case 2:
        return g_104cc644;
    case 4:
        return g_104cc60c;
    case 5:
        return g_104cc664;
    default:
        return (void *)0x0;
    }
}
