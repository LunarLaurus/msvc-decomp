// 0x1060f4a3 OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int fn_10609883(void); };
struct S2 { int f0; unsigned short f4; };
extern int g_10658fb0;

void fn_1060f4a3(S2 *p1, int p2, int p3, int p4)
{
    S1 *v2;
    int v3;
    int v5;

    v3 = (v2 = (S1 *)(p4 * 32 + (int)&g_10658fb0))->f0;
    v2->f0 = (((p3 & 0xffff) + 3) & -4) + v3;
    if (((v5 = ((p3 & 0xffff) + 3) & -4) + v3) > v2->f4) {
        v2->fn_10609883();
    }
    memcpy((void *)v3, (void *)p2, p3 & 0xffff);
    p1->f4 = p3;
    p1->f0 = v3;
}
