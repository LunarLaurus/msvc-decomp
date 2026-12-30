// 0x1046ddca MATCH flags=/O2 size=52
extern int g_104d1bc4;
extern int g_104de350;
extern int g_104de354;
extern int g_104de3b8;
extern int g_104de3bc;
extern int g_104de3d0;

int fn_1046ddca(void)
{
    g_104de3bc = 0;
    g_104de3b8 = 0;
    g_104de354 = 0;
    g_104de350 = 0;
    g_104d1bc4 = (g_104d1bc4 & (-0x20001)) | 0x800000;
    g_104de3d0 = 0;
    return 0;
}
