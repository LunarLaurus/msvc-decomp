// 0x00463ff1 OPEN flags=/O2 /Gr /Ow /Zp1 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_0048e0d4;
extern int g_0049a2b0;
extern int g_0049a2e0;
extern int g_0049a2e4;
extern int g_0049a2e8;
int fn_00464049(void);
int fn_00483663(int);
int fn_00464054(int);
int fn_00464285(int);
int fn_00464624(int);

void fn_00463ff1(int a)
{
    g_0049a2e8 = 0;
    g_0049a2b0 = 0;
    g_0049a2e0 = 0;
    g_0049a2e4 = 0;
    fn_00464049();
    if (g_0048e0d4) {
        fn_00483663(a);
    }
    fn_00464054(a);
    fn_00464049();
    if (!g_0048e0d4) {
        fn_00464285(a);
        fn_00464624(a);
    } else {
        if (g_0049a2e0) {
            fn_00464285(a);
            fn_00464624(a);
        }
    }
}
