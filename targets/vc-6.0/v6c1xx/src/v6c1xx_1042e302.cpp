// 0x1042e302 OPEN flags=/O2 size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int f8; int fc; unsigned int f10; int fn_1042e302(int); };
int fn_1040cb75(int);
int fn_1040cb7b(int);

int S1::fn_1042e302(int p1)
{
    int v0;
    int v2;
    int v3;
    int v5;
    int v6;
    int v9;
    int v12;

    v3 = this->f8 / 2;
    if ((v2 = p1 + 0x1000) > v3) {
        v3 = v2;
    }
    if (v6 = fn_1040cb75(v5 = (this->f8 + v3 + 0xfff) & -0x1000)) {
        this->f8 = v5;
        memcpy((void *)v6, (void *)this->f0, v9 = this->f4 - this->f0);
        memset((void *)(v9 + v6), 0, this->f8 - v9);
        fn_1040cb7b(this->f0);
        v0 = this->f0;
        this->f0 = v6;
        this->f4 = v9 + v6;
        if ((v0 != v6) && ((v12 = this->fc) != 0)) {
            ((int (*)(int, int, int))v12)(this->f10, v0, v6);
        }
        return 1;
    }
    return 0;
}
