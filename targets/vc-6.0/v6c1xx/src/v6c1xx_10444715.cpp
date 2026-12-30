// 0x10444715 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cac80;
extern int g_104e270c;
extern int g_104e2710[];
int fn_10488e20(int, int, int);

int fn_10444715(int a)
{
    if (g_104e270c >= 0x20) {
        fn_10488e20(1, (int)&g_104cac80, 0xa5c);
    }
    g_104e2710[g_104e270c] = a;
    g_104e270c += 1;
    return 0;
}
