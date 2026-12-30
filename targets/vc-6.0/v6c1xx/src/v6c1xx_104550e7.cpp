// 0x104550e7 OPEN flags=/O2 size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_104d13f0;
extern int g_104d1cd8;
extern int g_104d4700;
extern int g_104de288;
extern int g_104de334;
unsigned char fn_10455150(void);
char fn_1045533b(void);

char fn_104550e7(void)
{
    char v43;
    int v0;
    int v2;
    v0 = g_104d1cd8;
    g_104de288--;
    g_104d1cd8--;
    g_104d4700 = v0 - 1;
    if (!(!((g_104de334) || (g_104d13f0)))) {
        if (!(fn_1045533b())) {
            v2 = g_104d1cd8;
            g_104de288++;
            g_104d1cd8++;
            g_104d4700 = v2 + 1;
            v43 = 0;
        } else {
            v43 = 1;
        }
    out:
        return v43;
    }
    fn_10455150();
    g_104d13f0 = 1;
    return 1;
}
