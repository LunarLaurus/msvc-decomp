// 0x104a3f71 OPEN flags=/O2 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int f4; };
struct S2 { int fn_10406c22(void); };
struct S3 { S1 *f0; };
extern char g_104d1bcc;
extern S1 *g_104e4550;
extern int g_104e4554;
extern S1 *g_104e45d0;
extern int g_104e45d4;

S1 *fn_104a3f71(S3 *a, int b)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    if ((g_104d1bcc & 0x10)) {
        v0 = g_104e4550;
        g_104e4550 = (S1 *)((char *)g_104e4550 + 8);
        if ((unsigned int)((int)v0 + 8) > (unsigned int)g_104e4554) {
            ((S2 *)&g_104e4550)->fn_10406c22();
        }
        v2 = v0;
    } else {
        v1 = g_104e45d0;
        g_104e45d0 = (S1 *)((char *)g_104e45d0 + 8);
        if ((unsigned int)((int)v1 + 8) > (unsigned int)g_104e45d4) {
            ((S2 *)&g_104e45d0)->fn_10406c22();
        }
        v2 = v1;
    }
    v2->f0 = a->f0;
    a->f0 = v2;
    v2->f4 = b;
    return v2;
}
