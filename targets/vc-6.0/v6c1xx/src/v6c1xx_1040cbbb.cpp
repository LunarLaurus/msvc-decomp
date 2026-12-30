// 0x1040cbbb OPEN flags=/O2 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; unsigned short f2; };
struct S2 { int fn_10406c22(void); };
extern S1 *g_104e4550;
extern int g_104e4554;
extern int g_104d16c0;
int fn_1040cbae(int);

S1 *fn_1040cbbb(int p1)
{
    S1 *v2;
    int v0;

    v0 = fn_1040cbae(p1);
    v2 = g_104e4550;
    g_104e4550 = (S1 *)((int)g_104e4550 + v0);
    if ((int)(S1 *)((int)v2 + v0) > (unsigned int)g_104e4554) {
        ((S2 *)&g_104e4550)->fn_10406c22();
    }
    v2->f0 = 0;
    v2->f2 = p1;
    if (!g_104d16c0) {
        g_104d16c0 = 1;
        g_104d16c0 = (int)fn_1040cbbb(0);
    }
    return v2;
}
