// 0x10419d20 MATCH flags=/O2 size=92
struct S1;
struct S2;
struct S1 { void fn_10419d20(int a); };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual void v20(void); virtual void v21(void); virtual void v22(void); virtual void v23(void); virtual void v24(void); virtual void v25(void); virtual void v26(void); virtual void v27(void); virtual int v28(void); };
extern int g_104ba8f4;
extern int g_104becb4;
extern short g_104befd0;
extern int g_104cc22c;
extern int g_104cc3c4;
extern int g_104cc3d8;
extern S2 *g_104cc3e0;
S2 *fn_10407ca9(void);
S2 *fn_1041c7f0(void);

void S1::fn_10419d20(int a)
{
    S2 *v98;
    int v0;
    S2 *v1;
    S2 *v2;

    if (g_104cc22c) {
        return;
    }
    if (g_104cc3c4) {
        v0 = g_104becb4;
        goto L10419d3c;
    }
    v0 = g_104ba8f4;
L10419d3c:
    g_104befd0 = v0;
    if (g_104cc3d8 != 1) {
        if (!(a)) {
            v1 = fn_10407ca9();
            g_104cc3e0 = v1;
            v1->v28();
            return;
        }
        v2 = fn_1041c7f0();
        g_104cc3e0 = v2;
        v2->v28();
    } else {
        v98 = fn_1041c7f0();
        g_104cc3e0 = v98;
        v98->v28();
    }
    ;
}
