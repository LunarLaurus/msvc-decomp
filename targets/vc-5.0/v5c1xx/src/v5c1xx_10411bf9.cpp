// 0x10411bf9 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(S1 *); };
extern char g_104c06c8;
extern int g_104c082c;
extern int g_104c0838;
extern S2 *g_104cc3e0;
int fn_10411c18(S1 *, int);

int fn_10411bf9(S1 *a)
{
    char v0;

    if (g_104c082c) {
        goto L1045aa6f;
    }
L10411c0b:
    return fn_10411c18(a, 0);
L1045aa6f:
    if (g_104c06c8) {
        goto L1045aaa3;
    }
L1045aa78:
    v0 = a->f0;
    if (v0 == 0x10) {
        goto L10411c0b;
    }
    if (v0 == 0x11) {
        goto L10411c0b;
    }
    if (v0 == 0x19) {
        goto L10411c0b;
    }
    g_104cc3e0->v7(a);
    goto L10411c0b;
L1045aaa3:
    if (!g_104c0838) {
        goto L10411c0b;
    }
    goto L1045aa78;
}
