// 0x10609869 OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065f350;
int fn_10646223(int);

int fn_10609869(void)
{
    int v0;
    int v1;

    v0 = g_1065f350;
    v1 = v0 + 1;
    g_1065f350 = v1;
    if ((unsigned int)v1 >= 32) {
        fn_10646223(0x34);
    }
    return g_1065f350;
}
