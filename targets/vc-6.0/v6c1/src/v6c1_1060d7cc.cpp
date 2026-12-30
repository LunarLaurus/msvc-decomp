// 0x1060d7cc OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(int); };
extern S1 *g_1065d3c4;
extern char g_10669242;
extern int g_10669250;
extern int g_10669254;
int fn_1060d802(int, int);

int fn_1060d7cc(int a)
{
    if (g_10669254) {
        goto L1060d7e7;
    }
L1060d7da:
    return fn_1060d802(a, 0);
L1060d7e7:
    if (g_10669242) {
        goto L10634e10;
    }
L1060d7f4:
    g_1065d3c4->v7(a);
    goto L1060d7da;
L10634e10:
    if (!g_10669250) {
        goto L1060d7da;
    }
    goto L1060d7f4;
}
