// 0x106067e6 OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_1065002c;
extern int g_10650034;
extern int g_10650040;
extern unsigned char g_10650044;
extern int g_10650048;
extern int g_10650050;
extern int g_10650054;
extern int g_10650058;
extern int g_1065005c;
extern unsigned char g_10650060[];
extern unsigned char g_10650061[];
extern int g_10654da0;
extern int g_10654f30;
int fn_10646223(int);

unsigned short fn_106067e6(int p1)
{
    int v1;
    int v0;

    v0 = g_10654da0++;
    if (g_10654da0 >= 256) {
        fn_10646223(9);
        v1 = g_10654da0;
        goto L106067fc;
    }
    v1 = v0 + 1;
L106067fc:
    g_1065002c++;
    *(int *)((int)&g_1065005c + v1 * 3 * 8) = p1;
    *(int *)((int)&g_10650054 + v1 * 3 * 8) = g_10650048;
    g_10650060[v1 * 3 * 8] = g_10650044;
    g_10650061[v1 * 3 * 8] = 0;
    *(int *)((int)&g_10650050 + v1 * 3 * 8) = g_10654f30;
    g_10650040 = g_10650034;
    *(int *)((int)&g_10650058 + v1 * 3 * 8) = g_10650034;
    return v1 * 3 * 8;
}
