// 0x1061b97c OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(int); };
extern char g_10654c78;
extern int g_10654ddc;
extern int g_10654de8;
extern S1 *g_1065e3cc;
int fn_1061b99b(int, int);

int fn_1061b97c(int a)
{
    if (g_10654ddc) {
        goto L10635f58;
    }
L1061b98e:
    return fn_1061b99b(a, 0);
L10635f58:
    if (g_10654c78) {
        goto L10635f72;
    }
L10635f61:
    g_1065e3cc->v7(a);
    goto L1061b98e;
L10635f72:
    if (!g_10654de8) {
        goto L1061b98e;
    }
    goto L10635f61;
}
