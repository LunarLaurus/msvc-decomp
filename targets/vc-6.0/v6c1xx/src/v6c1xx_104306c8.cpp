// 0x104306c8 OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int fn_104300e9(S3 *, int, int, int, int); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual int v5(void); };
struct S4 { int unk0; S4 *f4; int f8; int unkc; int f10; };
extern int g_104d4700;
extern S4 *g_104d4704;
int fn_1043073a(void);
int fn_10430df7(void);

int fn_104306c8(S2 *a)
{
    S3 *v0;
    int v1;
    S4 *v2;
    int v3;

    v0 = a->f8;
    v0->v5();
    ((S1 *)&g_104d4700)->fn_104300e9(v0, 0xa, 0, 0, (int)&g_104d4700);
    v1 = fn_1043073a();
    fn_10430df7();
    v2 = g_104d4704;
    if (v2) {
        g_104d4704 = v2->f4;
        g_104d4700 = v2->f8;
        v3 = v2->f10;
        if (v3) {
            ((int (*)(void))v3)();
        }
    }
    return v1;
}
