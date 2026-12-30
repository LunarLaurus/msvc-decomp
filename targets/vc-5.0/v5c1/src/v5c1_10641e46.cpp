// 0x10641e46 OPEN flags=/O2 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int fn_10609883(void); };
struct S2 { short f0; short f2; unsigned int f4; int f8; };
extern int g_10658fb0;

S2 *fn_10641e46(S2 *p1)
{
    int v0;
    S1 *v2;
    int v4;
    int v8;
    int v6;

    v0 = p1->f8;
    p1->f2 += p1->f2 >= 1000 ? 0x3e8 : 4 + p1->f2;
    v8 = (p1->f2 * 4 + 3) & -4;
    v2 = (S1 *)((int)&g_10658fb0 + p1->f4 * 32);
    v2->f0 = v8 + (v6 = v2->f0);
    if (v2->f0 > (unsigned int)(v4 = v2->f4)) {
        v2->fn_10609883();
    }
    p1->f8 = v6;
    if (p1->f0 > 0) {
        memcpy((void *)v6, (void *)v0, p1->f0 * 4);
    }
    return p1;
}
