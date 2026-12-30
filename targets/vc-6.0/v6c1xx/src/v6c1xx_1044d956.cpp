// 0x1044d956 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>

int fn_1044d956(int p1, int p2, int p3)
{
    if (p2) {
        if (p1) {
            return memcmp((void *)p1, (void *)p2, p3) != 0;
        }
    } else if (p1 == 0) {
        return 0;
    }
    return 1;
}
