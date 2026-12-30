// 0x10499718 OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S2 *fn_10408715(int); };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { S4 *fn_104830d1(int); };
struct S5 { S6 *f0; };
struct S6 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual S1 *v3(int, int); };
extern S5 *g_104d1534;
extern int g_104d1b48;
extern S4 *g_104d2834;

void fn_10499718(void)
{
    int v82;
    S1 *v0;
    S4 *v3;

    if (!g_104d2834) {
        v82 = g_104d1b48;
        v0 = g_104d1534->f0->v3(v82, 1);
        v3 = ((v0) ? v0->fn_10408715(1) : 0)->f0->f14;
        g_104d2834 = v3;
        g_104d2834 = v3->fn_104830d1(0x20);
    }
}
