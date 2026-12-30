// 0x106120e9 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065afe0;
extern int g_1066bbd8;
extern int g_1066bbdc[];
int fn_106425d7(int, int, int);

int fn_106120e9(int a)
{
    if (g_1066bbd8 >= 0x20) {
        fn_106425d7(1, (int)&g_1065afe0, 0xa5c);
    }
    g_1066bbdc[g_1066bbd8] = a;
    g_1066bbd8 += 1;
    return 0;
}
