// 0x10442413 OPEN flags=/O2 size=118
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_104b9034;
extern S1 *g_104ba854;

int fn_10442413(int p1)
{
    S1 *v2;
    int v3 = 1;

    for (v2 = g_104ba854; v3 <= g_104b9034; v3++) {
        if (!strcmp((char *)p1, (char *)(v2 + 1))) {
            return v3;
        }
        0, v2 += v2->f0;
    }
    return -1;
}
