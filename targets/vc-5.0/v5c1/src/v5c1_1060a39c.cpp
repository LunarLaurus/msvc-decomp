// 0x1060a39c OPEN flags=/O2 size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_10660fa4;
extern int g_1065eddc;
extern int g_1065ede0;
extern int g_1065ede4;
extern int g_10655924;
int fn_106029f9(void);
int fn_10646223(int);
int fn_1063c7ef(int);
int fn_10619415(int);
int fn_106410ff(int, int);
int fn_1063c455(int);

void fn_1060a39c(void)
{
    int v0;

    if (!fn_106029f9()) {
        return;
    }
    v0 = g_1065eddc;
    if (v0 & 0x800) {
        fn_10646223(0x47);
        return;
    }
    if (v0 & 0x1000) {
        fn_1063c7ef(0x39);
        return;
    }
    if (g_1065ede0 & 0x40000) {
        if (g_1065ede4 & 0x10000) {
            fn_10619415((int)&g_10655924);
            fn_106410ff(g_10655924, (int)&g_10660fa4);
            fn_1063c455(0);
            return;
        }
        fn_10646223(0xa);
        return;
    } else {
        fn_10646223(4);
        return;
    }
}
