// 0x1060b537 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(int); };
extern int g_10654ddc;
extern int g_10654de8;
extern char g_1065508c;
extern S1 *g_1065e3cc;
int fn_10608469(int, int);

int fn_1060b537(int a, int b)
{
    int v0;

    if (!a) {
        goto L1062c825;
    }
    v0 = fn_10608469(a, b);
    if (g_10654ddc) {
        goto L1062c826;
    }
L1060b561:
    return v0;
L1062c825:
    return a;
L1062c826:
    if (g_1065508c) {
        goto L1062c840;
    }
L1062c82f:
    g_1065e3cc->v7(v0);
    goto L1060b561;
L1062c840:
    if (g_10654de8) {
        goto L1062c82f;
    }
    goto L1060b561;
}
