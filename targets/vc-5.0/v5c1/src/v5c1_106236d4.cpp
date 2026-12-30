// 0x106236d4 OPEN flags=/O2 size=85
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int fn_1061fc99(void); };
extern int g_10654928;
extern int g_10655068;
extern int g_106550a0;
extern int g_106550c0;
extern int g_10657a28;
extern int g_10657e38;
extern int g_1065f31c;
extern int g_1065f32c;
extern int g_1065f330;
extern int g_1065f5c8;
extern int g_1065f5cc;
extern int g_1065f5d0;
int fn_10646189(int, int, int);
extern "C" __declspec(dllimport) int _unlink(int);
extern "C" __declspec(dllimport) int fclose(int);

void fn_106236d4(void)
{
    if (g_1065f5d0 != 0) {
        return;
    }
    if (g_1065f32c != 0) {
        goto L1062370c;
    }
    do {
        if (g_1065f5cc | g_1065f5c8 | g_1065f330) {
            goto L1063ac81;
        }
        return;
L1062370c:
        ;
    } while (!((g_106550c0 > 1) + g_10655068));
L1063ac81:
    g_1065f5d0 = 1;
    if (g_1065f5c8 != 0) {
        if ((g_10657e38 = fclose(g_106550a0)) == -1) {
            fn_10646189(0x52, 0x158, g_1065f31c);
        }
        g_106550a0 = 0;
    } else {
        if (g_1065f5cc) {
            if ((g_10657e38 = fclose(g_10657a28)) == -1) {
                fn_10646189(0x52, 0x158, g_1065f31c);
            }
            g_10657a28 = 0;
L1063ad03:
            if (_unlink(g_1065f31c)) {
                fn_10646189(0x53, 0x154, g_1065f31c);
            }
            g_1065f330 = 0;
            g_1065f5cc = 0;
            g_1065f5c8 = 0;
            return;
        }
        if (!g_1065f330) {
            return;
        }
        if ((g_10657e38 = ((S1 *)&g_10654928)->fn_1061fc99()) == -1) {
            fn_10646189(0x52, 0x158, g_1065f31c);
        }
    }
    goto L1063ad03;
}
