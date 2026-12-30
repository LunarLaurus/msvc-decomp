// 0x10609a2a OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int fn_1060403e(S3 *, int, int, int, int); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual int v5(void); };
struct S4 { int unk0; S4 *f4; int f8; int unkc; int f10; };
extern int g_1065ff44;
extern S4 *g_1065ff48;
int fn_10609a9c(void);
int fn_1060a1e3(void);

int fn_10609a2a(S2 *a)
{
    S3 *v0;
    int v1;
    S4 *v2;
    int v3;

    v0 = a->f8;
    v0->v5();
    ((S1 *)&g_1065ff44)->fn_1060403e(v0, 7, 0, 0, (int)&g_1065ff44);
    v1 = fn_10609a9c();
    fn_1060a1e3();
    v2 = g_1065ff48;
    if (v2) {
        g_1065ff48 = v2->f4;
        g_1065ff44 = v2->f8;
        v3 = v2->f10;
        if (v3) {
            ((int (*)(void))v3)();
        }
    }
    return v1;
}
