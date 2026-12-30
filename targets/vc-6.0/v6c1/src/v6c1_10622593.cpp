// 0x10622593 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char f0; };
struct S2 { char f0; char f1; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual int v20(S2 *); };
extern char g_10653ee4[];
extern S3 *g_1065d3c4;
extern S2 *g_10667f94;
int fn_10622544(S1 *, S2 *);

int fn_10622593(S1 *a, S2 *b)
{
    char v0;
    int v1;

    v0 = b->f0;
    v1 = ((unsigned char)v0) & 0x1f;
    if (g_10653ee4[v1]) {
        goto L10631d20;
    }
    if (g_10667f94 == b) {
        goto L10631d20;
    }
    if ((b->f1 & 0x40)) {
        goto L10631d20;
    }
    g_1065d3c4->v20(b);
    return fn_10622544(a, b);
L10631d20:
    a->f0 = 0x14;
    return v1;
}
