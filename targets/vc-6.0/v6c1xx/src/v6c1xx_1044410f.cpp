// 0x1044410f OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104d23a0;
extern int *g_104d239c;
void __cdecl fn_1040110a(void *);

void __cdecl fn_1044410f(void)
{
    void *p;
    int *p_00;
    int iVar1;
    int iVar2;

    if (g_104d239c != (int *)0x0) {
        iVar2 = 0;
        p_00 = g_104d239c;
        if (0 < g_104d23a0) {
            iVar1 = 0;
            do {
                p = *(void **)(iVar1 + 4 + (int)p_00);
                if (p != (void *)0x0) {
                    fn_1040110a(p);
                    p_00 = g_104d239c;
                }
                iVar2 = iVar2 + 1;
                iVar1 = iVar1 + 0x14;
            } while (iVar2 < g_104d23a0);
        }
        fn_1040110a((void *)p_00);
        g_104d239c = (int *)0x0;
        g_104d23a0 = 0;
    }
    return;
}
