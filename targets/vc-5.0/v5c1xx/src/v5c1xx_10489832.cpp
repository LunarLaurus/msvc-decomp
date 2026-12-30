// 0x10489832 MATCH flags=/O2 size=52
extern int g_104bf208;
extern int g_104bf5a8;
extern int g_104c0824;
extern int g_104c0ad8;
extern int g_104c0af0;
extern int g_104ccf74;

int fn_10489832(void)
{
    g_104c0af0 = 0;
    g_104bf5a8 = 0;
    g_104bf208 = 0;
    g_104c0ad8 = 0;
    g_104ccf74 = (g_104ccf74 & (-0x20001)) | 0x800000;
    g_104c0824 = 0;
    return 0;
}
