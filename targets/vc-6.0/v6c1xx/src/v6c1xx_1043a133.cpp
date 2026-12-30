// 0x1043a133 OPEN flags=/O2 size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int fn_10406c22(void); };
struct S2 { unsigned short f0; unsigned short f2; int f4; int f8; };
extern int g_104e4550;

S2 *fn_1043a133(S2 *p1)
{
    S1 *v0;
    int v1;
    int v2;
    int v6;

    v1 = p1->f8;
    if (p1->f2 >= 1000) {
        v2 = 0x3e8;
        goto L1043a153;
    }
    v2 = p1->f2 + 4;
L1043a153:
    p1->f2 += v2;
    v0 = (S1 *)(p1->f4 * 32 + (int)&g_104e4550);
    v0->f0 = ((4 * p1->f2 + 3) & -4) + (v6 = v0->f0);
    if ((unsigned int)v0->f0 > v0->f4) {
        v0->fn_10406c22();
    }
    p1->f8 = v6;
    if (p1->f0 > 0) {
        memcpy((void *)v6, (void *)v1, p1->f0 * 4);
    }
    return p1;
}
