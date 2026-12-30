// 0x107536a4 OPEN flags=/O2 /Gr /Ow /Zp1 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_107998e0;
extern int g_1079990c;
extern int g_107a0494;
extern int g_107ac064;
extern int g_107ac5d4;
int fn_10781cca(int, int);
int fn_1074041a(int, int, int, int, int, int);

int fn_107536a4(int a)
{
    if (g_107ac064) {
        if (!g_107ac5d4) {
            fn_10781cca(g_1079990c, 3);
        }
    }
    return fn_1074041a((int)&g_107a0494, g_107998e0, 0x65, a & 0xffff, 0, 0);
}
