// 0x1041d7b0 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { short f0; };

char fn_1041d7b0(S1 *p1, S1 *p2)
{
    if (p1) {
        if (!p2) {
            return 0;
        }
        if (p1 == p2) {
            return 1;
        }
        if (p1->f0 != p2->f0) {
            return 0;
        }
        return !memcmp((void *)((int)p1 + 4), (void *)((int)p2 + 4), p1->f0 * 4);
    }
    return !p2;
}
