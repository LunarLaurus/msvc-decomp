// 0x104492da OPEN flags=/O2 size=100
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104ba8f4;
extern int g_104c0978;
extern int g_104c0980;
extern int g_104cc3f0;
char fn_1044933e(void);
int fn_1044952b(void);

int fn_104492da(void)
{
    g_104c0980--;
    g_104ba8f4--;
    if (!(g_104c0978)) {
        if (!(g_104cc3f0)) {
            fn_1044933e();
            g_104cc3f0 = 1;
            return 1;
        }
    }
    if (!(fn_1044952b())) {
        g_104c0980++;
        g_104ba8f4++;
        return 0;
    }
    return 1;
}
