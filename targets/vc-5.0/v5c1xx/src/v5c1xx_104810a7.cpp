// 0x104810a7 MATCH flags=/O2 size=39
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *fn_10408848(void); };
struct S2 { char f0; };
struct S3 { S4 *f0; };
struct S4 { virtual void v0(void); virtual void v1(void); virtual int v2(S2 *); };
extern int g_104ba8f0;
extern S3 *g_104ba8f8;

int fn_104810a7(S2 *a)
{
    S2 *v0;
    S2 *v1;

    if (a->f0 != 0x2d) {
        do {
            v0 = ((S1 *)&g_104ba8f0)->fn_10408848();
        } while (v0->f0 != 0x2d);
        v1 = v0;
    } else {
        v1 = a;
    }
    return g_104ba8f8->f0->v2(v1);
}
