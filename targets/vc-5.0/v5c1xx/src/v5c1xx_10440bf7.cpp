// 0x10440bf7 OPEN flags=/O2 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1041ee29(int); };
struct S2 { unsigned int f0; unsigned int f4; int fn_1041d738(void); };
extern int g_104bf498;
extern int g_104bf49c;
extern int g_104c6500;

int fn_10440bf7(int p1, int p2)
{
    S2 *v1;
    int v0;
    int v3;

    if (p2 == 0) {
        if ((unsigned int)p1 > g_104bf49c) {
            ((S1 *)&g_104bf498)->fn_1041ee29(p1);
        }
        v0 = g_104bf498;
        g_104bf498 += p1;
        g_104bf49c -= p1;
        return v0;
    }
    v3 = (v1 = (S2 *)(p2 * 32 + (int)&g_104c6500))->f0;
    v1->f0 = p1 + v3;
    if ((p1 + v3) > v1->f4) {
        v1->fn_1041d738();
    }
    return v3;
}
