// 0x1049887c MATCH flags=/O2 size=72
#include <stdio.h>
#include <stdlib.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int f8; int fn_1042e323(int); int fn_1049887c(int, S2 *); };
struct S2 { int f0; };

int S1::fn_1049887c(int p1, S2 *p2)
{
    if (p1 < 0) {
        goto L104988a6;
    }
    if (((p1 + this->f4) <= (this->f8 + this->f0)) || (this->fn_1042e323(p1) != 0)) {
        if (p2) {
            p2->f0 = this->f4;
        }
        return 1;
    }
L104988a6:
    return 0;
}
