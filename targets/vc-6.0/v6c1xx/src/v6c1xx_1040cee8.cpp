// 0x1040cee8 OPEN flags=/O2 size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int fn_10406c22(void); };
struct S2 { int f0; short f4; };
extern int g_104e4550;

S2 *fn_1040cee8(S2 *p1, int p2, int p3, int p4)
{
    S1 *v1;
    int v2 = (v1 = (S1 *)(p4 * 32 + (int)&g_104e4550))->f0;

    v1->f0 = v2 + ((p3 + 3) & -4);
    if (v1->f0 > v1->f4) {
        v1->fn_10406c22();
    }
    memcpy((void *)v2, (void *)p2, p3);
    p1->f4 = p3;
    p1->f0 = v2;
    return p1;
}
