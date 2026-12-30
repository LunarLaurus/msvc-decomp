// 0x10490f72 MATCH flags=/O2 size=67
#include <stdio.h>
#include <stdlib.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int f8; int fn_1042e302(int); int fn_10490f72(int, S2 *); };
struct S2 { int f0; };

int S1::fn_10490f72(int p1, S2 *p2)
{
    if (p1 < 0) {
        goto L1064ad4c;
    }
    if ((p1 + this->f4) > (this->f8 + this->f0)) {
        if (this->fn_1042e302(p1) == 0) {
L1064ad4c:
            return 0;
        }
    }
    if (p2) {
        p2->f0 = this->f4;
    }
    return 1;
}
