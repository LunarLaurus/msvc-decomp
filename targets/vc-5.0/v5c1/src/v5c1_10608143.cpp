// 0x10608143 OPEN flags=/O2 size=118
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_10650030;
extern S1 *g_10651854;

int fn_10608143(int p1)
{
    S1 *v2 = g_10651854;
    int v1 = 1;

    for (; v1 <= g_10650030; v2 += v2->f0, v1++) {
        if (!strcmp((char *)p1, (char *)(v2 + 1))) {
            return v1;
        }
    }
    return -1;
}
