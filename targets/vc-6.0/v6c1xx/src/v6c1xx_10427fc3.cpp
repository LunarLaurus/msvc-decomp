// 0x10427fc3 OPEN flags=/O2 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; };
struct S2 { int fn_10406c22(void); };
struct S3 { int f0; S3 *f4; };
extern S1 *g_104d124c;
extern S1 *g_104e4570;
extern int g_104e4574;
extern S3 *g_104e45f0;
extern int g_104e45f4;

int fn_10427fc3(int a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S3 *v3;

    v0 = g_104d124c;
    if (v0) {
        v2 = v0;
    } else {
        v1 = g_104e4570;
        g_104e4570 = (S1 *)((char *)g_104e4570 + 4);
        if ((unsigned int)((int)v1 + 4) > (unsigned int)g_104e4574) {
            ((S2 *)&g_104e4570)->fn_10406c22();
        }
        g_104d124c = v1;
        v2 = v1;
    }
    v3 = g_104e45f0;
    g_104e45f0 = (S3 *)((char *)g_104e45f0 + 8);
    if ((unsigned int)((int)v3 + 8) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    v3->f0 = a;
    v3->f4 = v2->f0;
    v2->f0 = v3;
    return a;
}
