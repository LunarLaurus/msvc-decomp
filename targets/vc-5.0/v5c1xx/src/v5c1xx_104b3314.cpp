// 0x104b3314 OPEN flags=/O2 size=120
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cc4c0;
int fn_10403fc2(int);
int fn_104065c0(int, int, int, int);
int fn_104048df(int, int, int);
int fn_104213ec(int, int, int);
int fn_104474fa(void);

int fn_104b3314(int a, int b, int c)
{
    int v1;
    int v3;

    if (c) {
        goto L104b28f2;
    }
    return b;
L104b28f2:
    v1 = fn_104065c0(0x3b, a, fn_10403fc2(0), g_104cc4c0);
    v3 = fn_104213ec(0x56, v1, fn_104048df(0x36, fn_10403fc2(c), fn_10403fc2(0)));
    return fn_104065c0(0x51, b, v3, fn_104474fa());
}
