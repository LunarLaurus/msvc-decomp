// 0x1044408f OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int fn_10443f50(void); };
extern int g_104d20a4;
extern unsigned char g_104d20ae;
extern unsigned char g_104d20af;
extern unsigned char g_104d2468;
extern unsigned char g_104d2469;
extern int g_104d246c;
extern int g_104de310;
extern int g_104de344;
extern int g_104de8b8;
extern int g_104ded8c;
extern int g_104e2798;
extern int g_104e33a8;
int fn_10488d3b(int, int, int);
extern "C" __declspec(dllimport) int _unlink(int);
extern "C" __declspec(dllimport) int fclose(int);

void fn_1044408f(void)
{
    if (g_104d246c != 0) {
        return;
    }
    if (g_104d20ae != 0) {
        goto L104440c1;
    }
    do {
        if (g_104d2468 | (g_104d2469 | g_104d20af)) {
            goto L10487ec0;
        }
        return;
L104440c1:
        ;
    } while (!((g_104de310 > 1) + g_104de344));
L10487ec0:
    g_104d246c = 1;
    if (g_104d2468) {
        if ((g_104e33a8 = fclose(g_104ded8c)) == -1) {
            fn_10488d3b(0x52, 0x158, g_104d20a4);
        }
        g_104ded8c = 0;
L10487f05:
        if (_unlink(g_104d20a4)) {
            fn_10488d3b(0x53, 0x154, g_104d20a4);
        }
        g_104d20af = 0;
        g_104d2469 = 0;
        g_104d2468 = 0;
        return;
    }
    if (g_104d2469) {
        if ((g_104e33a8 = fclose(g_104e2798)) == -1) {
            fn_10488d3b(0x52, 0x158, g_104d20a4);
        }
        g_104e2798 = 0;
        goto L10487f05;
    }
    if (g_104d20af) {
        if ((g_104e33a8 = ((S1 *)&g_104de8b8)->fn_10443f50()) == -1) {
            fn_10488d3b(0x52, 0x158, g_104d20a4);
        }
        goto L10487f05;
    }
}
