// 0x1040643f OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; S1 *fc; };
extern S1 *g_104ce06c;
extern S1 *g_104ce070;
extern S1 *g_104ce074;
extern int g_104ce080;

int fn_1040643f(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;

    v0 = g_104ce070;
    v1 = v0->fc;
    v0->fc = g_104ce074;
    g_104ce070->f8 = 0;
    v2 = g_104ce074;
    if (v2) {
        v2->f8 = g_104ce070;
    }
    g_104ce074 = g_104ce070;
    if (!v1) {
        v5 = g_104ce080;
        g_104ce070 = 0;
        v6 = v5 - 1;
        g_104ce06c = 0;
        g_104ce080 = v6;
        return v6;
    }
    g_104ce070 = v1;
    v1->f8 = 0;
    v3 = g_104ce080;
    v4 = v3 - 1;
    g_104ce080 = v4;
    return v4;
}
