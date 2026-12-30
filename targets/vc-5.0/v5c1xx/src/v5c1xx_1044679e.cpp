// 0x1044679e OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>

int fn_1044679e(int p1, int p2, int p3)
{
    if (p2) {
        if (p1) {
            return memcmp((void *)p1, (void *)p2, p3) != 0;
        }
        goto L10479d9e;
    }
L10479d9e:
    if (!p2) {
        if (p1 != 0) {
            goto L10479da2;
        }
        return 0;
    }
L10479da2:
    return 1;
}
