// 0x10626229 OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_1065e4a8;
int fn_1062624e(void);
int fn_106262a8(int);

int fn_10626229(int a)
{
    if (!g_1065e4a8) {
        fn_1062624e();
        g_1065e4a8 = 1;
    }
    return fn_106262a8(a);
}
