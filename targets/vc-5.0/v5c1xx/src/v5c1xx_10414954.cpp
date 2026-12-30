// 0x10414954 OPEN flags=/O2 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; unsigned short f2; };
struct S2 { int fn_1041d738(void); };
extern S1 *g_104c6500;
extern int g_104c6504;
extern int g_104cc6b0;
int fn_104149ba(int);

S1 *fn_10414954(int p1)
{
    S1 *v2;
    int v0;

    v0 = fn_104149ba(p1);
    v2 = g_104c6500;
    g_104c6500 = (S1 *)((int)g_104c6500 + v0);
    if ((int)(S1 *)((int)v2 + v0) > (unsigned int)g_104c6504) {
        ((S2 *)&g_104c6500)->fn_1041d738();
    }
    v2->f0 = 0;
    v2->f2 = p1;
    if (!g_104cc6b0) {
        g_104cc6b0 = 1;
        g_104cc6b0 = (int)fn_10414954(0);
    }
    return v2;
}
