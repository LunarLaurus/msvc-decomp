// 0x10617c5c OPEN flags=/O2 size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; int fn_10617c5c(int); };
short fn_106179dd(int);
int fn_10617c56(int);

int S1::fn_10617c5c(int p1)
{
    int v0;
    int v6;
    int v5;
    int v9;
    int v1;

    v1 = this->f8 / 2;
    if ((p1 + 0x1000) > v1) {
        v1 = p1 + 0x1000;
    }
    v5 = (this->f8 + v1 + 0xfff) & -0x1000;
    v6 = fn_10617c56(v5);
    if (v6) {
        this->f8 = v5;
        v9 = this->f4 - this->f0;
        memcpy((void *)v6, (void *)this->f0, v9);
        memset((void *)(v9 + v6), 0, this->f8 - v9);
        fn_106179dd(this->f0);
        v0 = this->f0;
        this->f0 = v6;
        this->f4 = v9 + v6;
        if (v0 != v6) {
            if (this->fc != 0) {
                ((int (*)(int, int, int))this->fc)(this->f10, v0, v6);
            }
        }
        return 1;
    }
    return 0;
}
