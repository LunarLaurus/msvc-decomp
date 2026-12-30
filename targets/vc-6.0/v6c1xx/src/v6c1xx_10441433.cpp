// 0x10441433 OPEN flags=/O2 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; S1 *f4; };
struct S2 { int fn_10406c22(void); };
struct S3 { char f0; };
extern S1 *g_104dcdbc;
extern S1 *g_104e4550;
extern int g_104e4554;

S3 *fn_10441433(S3 *a)
{
    S1 *v0;

    v0 = g_104e4550;
    g_104e4550 = (S1 *)((char *)g_104e4550 + 8);
    if ((unsigned int)((int)v0 + 8) > (unsigned int)g_104e4554) {
        ((S2 *)&g_104e4550)->fn_10406c22();
    }
    v0->f0 = a;
    v0->f4 = g_104dcdbc;
    g_104dcdbc = v0;
    a->f0 |= 0x20;
    return a;
}
