// 0x106207f5 OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_1065e0f0;
extern int *g_1065e0ec;
void __cdecl fn_10620854(void *);

void fn_106207f5(void)
{
    void *p;
    int *p_00;
    int iVar1;
    int iVar2;

    if (g_1065e0ec != (int *)0x0) {
        iVar2 = 0;
        p_00 = g_1065e0ec;
        if (0 < g_1065e0f0) {
            iVar1 = 0;
            do {
                p = *(void **)(iVar1 + 4 + (int)p_00);
                if (p != (void *)0x0) {
                    fn_10620854(p);
                    p_00 = g_1065e0ec;
                }
                iVar2 = iVar2 + 1;
                iVar1 = iVar1 + 0x14;
            } while (iVar2 < g_1065e0f0);
        }
        fn_10620854((void *)p_00);
        g_1065e0ec = (int *)0x0;
        g_1065e0f0 = 0;
    }
    return;
}
