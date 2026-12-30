// 0x1060597e OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern char g_1065e6b4;
extern int g_1065e6b8;
extern int g_1065e6bc;
extern int g_1065e6c4;
extern int g_1065e6c8;
extern int g_1065e6d4;
extern int g_1065e6d8;
extern int g_1065e6dc;
extern int g_1065e6e0;
extern char g_1065e6e4[];
extern char g_1065e6e5[];
extern int g_106691b4;
extern int g_10669278;
unsigned char fn_1064258b(int);

int fn_1060597e(int p1)
{
    int v1;
    int v2;

    v2 = g_10669278 + 1;
    g_10669278 = v2;
    if (v2 >= 256) {
        goto L10629e37;
    }
    for (v1 = v2; ; v1 = g_10669278) {
        g_1065e6c4++;
        *(int *)((int)&g_1065e6e0 + v1 * 3 * 8) = p1;
        *(int *)((int)&g_1065e6d8 + v1 * 3 * 8) = g_1065e6b8;
        g_1065e6e4[v1 * 3 * 8] = g_1065e6b4;
        g_1065e6e5[v1 * 3 * 8] = 0;
        *(int *)((int)&g_1065e6d4 + v1 * 3 * 8) = g_106691b4;
        g_1065e6c8 = g_1065e6bc;
        *(int *)((int)&g_1065e6dc + v1 * 3 * 8) = g_1065e6bc;
        return v1 * 3 * 8;
L10629e37:
        fn_1064258b(9);
    }
}
