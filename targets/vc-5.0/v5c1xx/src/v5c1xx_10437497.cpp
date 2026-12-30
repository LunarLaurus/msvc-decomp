// 0x10437497 OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104ccb58;
int fn_10491a45(int);

int fn_10437497(void)
{
    int v0;

    if ((unsigned int)g_104ccb58 >= 2147483647) {
        fn_10491a45(0x37);
    }
    v0 = g_104ccb58;
    g_104ccb58 += 1;
    return v0;
}
