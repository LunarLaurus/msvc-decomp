// 0x106416ef OPEN flags=/O2 size=161
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual int v17(void); virtual int v18(void); };
extern S1 *g_1065d3c4;
extern char g_1065dee0;
extern int g_1065e16c;
extern int g_10669258;
extern char g_10669cb4;
extern int g_10669cb8;
extern int g_1066bce0;
S1 *fn_106179ce(void);
S1 *fn_10617a2a(void);
int fn_10604615(int);
int fn_106414d1(int, int, int);
int fn_10620854(int);

void fn_106416ef(char a)
{
    S1 *v0;
    S1 *v1;
    int v2;

    v0 = fn_106179ce();
    g_1065d3c4 = v0;
    if ((a)) {
        v1 = v0;
        goto L10641737;
    }
    if (g_10669cb4) {
        v1 = v0;
        goto L10641737;
    }
    if (!((char)v0->v18())) {
        goto L10641731;
    }
    g_1065d3c4 = fn_10617a2a();
L10641720:
    v2 = g_1066bce0;
    if (!v2) {
        goto L10641730;
    }
    fn_10620854(v2);
L10641730:
    return;
L10641731:
    v1 = g_1065d3c4;
L10641737:
    v1->v17();
    if (!g_1065e16c) {
        goto L10641720;
    }
    if (g_1065dee0) {
        goto L10641757;
    }
    if (!g_10669cb4) {
        goto L10641720;
    }
L10641757:
    if (g_1066bce0) {
        goto L10641772;
    }
    g_1066bce0 = fn_10604615(0x8000);
L10641772:
    fn_106414d1(g_10669cb8, g_10669258, g_1065e16c);
    goto L10641720;
}
