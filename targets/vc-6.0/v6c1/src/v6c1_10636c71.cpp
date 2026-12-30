// 0x10636c71 OPEN flags=/O2 size=127
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int fn_10601026(void); };
struct S2 { unsigned short f0; unsigned short f2; unsigned int f4; int f8; };
extern unsigned int g_1066da14;

S2 *fn_10636c71(S2 *p1)
{
    S1 *v5;
    int v2;
    int v6;
    int v1 = p1->f8;

    if (p1->f2 >= 1000) {
        v2 = 0x3e8;
        goto L10636c8d;
    }
    v2 = p1->f2 + 4;
L10636c8d:
    p1->f2 += v2;
    v5 = (S1 *)(p1->f4 * 32 + (int)&g_1066da14);
    v5->f0 = (v6 = v5->f0) + ((p1->f2 * 4 + 3) & -4);
    if (v5->f0 > v5->f4) {
        v5->fn_10601026();
    }
    p1->f8 = v6;
    if (p1->f0 > 0) {
        memcpy((void *)v6, (void *)v1, p1->f0 * 4);
    }
    return p1;
}
