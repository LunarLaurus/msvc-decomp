// 0x104a9d66 OPEN flags=/O2 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int f4; };
struct S2 { int fn_1041d738(void); };
struct S3 { S1 *f0; };
extern S1 *g_104c6500;
extern int g_104c6504;
extern S1 *g_104c6580;
extern int g_104c6584;
extern char g_104ccf7c;

S1 *fn_104a9d66(S3 *a, int b)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    if ((g_104ccf7c & 0x10)) {
        v0 = g_104c6500;
        g_104c6500 = (S1 *)((char *)g_104c6500 + 8);
        if ((unsigned int)((int)v0 + 8) > (unsigned int)g_104c6504) {
            ((S2 *)&g_104c6500)->fn_1041d738();
        }
        v2 = v0;
    } else {
        v1 = g_104c6580;
        g_104c6580 = (S1 *)((char *)g_104c6580 + 8);
        if ((unsigned int)((int)v1 + 8) > (unsigned int)g_104c6584) {
            ((S2 *)&g_104c6580)->fn_1041d738();
        }
        v2 = v1;
    }
    v2->f0 = a->f0;
    a->f0 = v2;
    v2->f4 = b;
    return v2;
}
