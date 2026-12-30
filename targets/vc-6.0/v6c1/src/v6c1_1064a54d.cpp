// 0x1064a54d MATCH flags=/O2 size=64
#include <string.h>
struct S1;
struct S1 { int f0; int f4; int fn_10601026(void); int fn_1064a54d(int a, int b, int c); };

int S1::fn_1064a54d(int a, int b, int c)
{
    int v0;
    int v1;
    int v2;

    v0 = this->f0;
    v1 = v0 + c;
    this->f0 = v1;
    if ((unsigned int)v1 > (unsigned int)this->f4) {
        this->fn_10601026();
    }
    if ((unsigned int)c < (unsigned int)b) {
        v2 = c;
    } else {
        v2 = b;
    }
    memcpy((void *)v0, (void *)a, v2);
    return v0;
}
