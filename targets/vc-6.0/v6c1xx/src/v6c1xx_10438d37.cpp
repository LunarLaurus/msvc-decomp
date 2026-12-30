// 0x10438d37 OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual int v2(void); };
struct S3 { short unk0; char unk2; char f3; };
extern S2 *g_104d13e0;
extern S1 *g_104d1428;
extern char g_104de28d;
extern int g_104de324;
extern int g_104de328;

S1 *fn_10438d37(void)
{
    S1 *v0;
    S1 *v1;

    v0 = g_104d1428;
    if ((v0->f8->f3 & 1)) {
        v1 = v0;
        goto L10438d6d;
    }
    if (!g_104de328) {
        v1 = v0;
        goto L10438d6d;
    }
    if (g_104de28d) {
        goto L1046adb6;
    }
L10438d5d:
    g_104d13e0->v2();
    v1 = g_104d1428;
L10438d6d:
    return v1;
L1046adb6:
    if (g_104de324) {
        goto L10438d5d;
    }
    v1 = v0;
    goto L10438d6d;
}
