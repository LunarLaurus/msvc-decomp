// 0x1060ea4c OPEN flags=/O2 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_1065e6d0;
extern S1 *g_1065fed8;

int fn_1060ea4c(int p1)
{
    S1 *v2 = g_1065fed8;
    int v1 = 1;

    for (; v1 <= g_1065e6d0; v2 += v2->f0, v1++) {
        if (!strcmp((char *)p1, (char *)(v2 + 1))) {
            return v1;
        }
    }
    return -1;
}
