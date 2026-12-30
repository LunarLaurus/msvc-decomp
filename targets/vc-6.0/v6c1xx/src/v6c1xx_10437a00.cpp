// 0x10437a00 OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char f0; };
struct S2 { S3 *f0; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual int v2(S1 *); };
extern S2 *g_104d4704;
extern int g_104dd820;

int fn_10437a00(S1 *a)
{
    if (a) {
        if (a->f0 == 0x76) {
            if (g_104dd820 > 0) {
                g_104dd820 -= 1;
            }
        }
        g_104d4704->f0->v2(a);
    }
    return 0;
}
