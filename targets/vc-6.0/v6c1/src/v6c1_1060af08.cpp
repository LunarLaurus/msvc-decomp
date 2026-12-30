// 0x1060af08 OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int fn_10601026(void); };
struct S2 { unsigned int f0; unsigned short f4; };
extern int g_1066da14;

S2 *fn_1060af08(S2 *p1, int p2, int p3, int p4)
{
    int v2;
    S1 *v1 = (S1 *)(p4 * 32 + (int)&g_1066da14);

    v1->f0 = ((p3 + 3) & -4) + (v2 = v1->f0);
    if (v1->f0 > v1->f4) {
        v1->fn_10601026();
    }
    memcpy((void *)v2, (void *)p2, p3);
    p1->f4 = p3;
    p1->f0 = v2;
    return p1;
}
