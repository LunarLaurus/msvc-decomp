// 0x1060f0bf OPEN flags=/O2 size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(int); };
extern S1 *g_1065d3c4;
extern char g_106691b9;
extern int g_10669250;
extern int g_10669254;
int fn_1060ed31(int, int);

int fn_1060f0bf(int a, int b)
{
    int v0;

    if (!a) {
        goto L10632f98;
    }
    v0 = fn_1060ed31(a, b);
    if (g_10669254) {
        goto L1060f0e9;
    }
L1060f0e5:
    return v0;
L1060f0e9:
    if (g_106691b9) {
        goto L1060f100;
    }
L1060f0f2:
    g_1065d3c4->v7(v0);
    goto L1060f0e5;
L1060f100:
    if (g_10669250) {
        goto L1060f0f2;
    }
    goto L1060f0e5;
L10632f98:
    return a;
}
