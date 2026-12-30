// 0x1044c611 OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int fn_1041d738(void); int fn_1044c611(int, int, int); };

int S1::fn_1044c611(int p1, int p2, int p3)
{
    int v0;

    v0 = this->f0;
    this->f0 += p3;
    if ((p3 + v0) > this->f4) {
        this->fn_1041d738();
    }
    if ((unsigned int)p3 < p2) {
        p2 = p3;
    }
    memcpy((void *)v0, (void *)p1, p2);
    return v0;
}
