// 0x104357f9 OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S3 *fn_10435854(int, int, int, int); };
struct S2 { int fn_1041d738(void); };
struct S3 { int fn_10435982(void); int fn_10432159(void); };
extern S3 *g_104b901c;
extern S1 *g_104c6560;
extern int g_104c6564;

void fn_104357f9(int a, int b, int c)
{
    S1 *v0;
    S3 *v1;
    S3 *v2;

    v0 = g_104c6560;
    g_104c6560 = (S1 *)((char *)g_104c6560 + 0x20);
    if ((unsigned int)((int)v0 + 0x20) > (unsigned int)g_104c6564) {
        ((S2 *)&g_104c6560)->fn_1041d738();
    }
    if (v0) {
        v1 = v0->fn_10435854(a, 1, b, c);
    } else {
        v1 = 0;
    }
    g_104b901c = v1;
    v1->fn_10435982();
    v2 = g_104b901c;
    if (v2) {
        v2->fn_10432159();
    }
}
