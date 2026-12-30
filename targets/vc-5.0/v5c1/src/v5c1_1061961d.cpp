// 0x1061961d OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>

char fn_1061961d(int p1, int p2, int p3)
{
    return p2 && p1 ? memcmp((void *)p1, (void *)p2, p3) != 0 : !(!p2 && (p1 == 0));
}
