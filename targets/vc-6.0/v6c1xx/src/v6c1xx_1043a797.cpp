// 0x1043a797 OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S1 { int f0; int f4; int fn_10406c22(void); int fn_1043a797(int a, int b, int c); };

int S1::fn_1043a797(int a, int b, int c)
{
    int v0;
    int v1;
    int v2;

    v0 = this->f0;
    v1 = v0 + c;
    this->f0 = v1;
    if ((unsigned int)v1 > (unsigned int)this->f4) {
        this->fn_10406c22();
    }
    if ((unsigned int)c >= (unsigned int)b) {
        v2 = b;
    } else {
        v2 = c;
    }
    memcpy((void *)v0, (void *)a, v2);
    return v0;
}
