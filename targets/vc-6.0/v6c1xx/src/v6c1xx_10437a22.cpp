// 0x10437a22 MATCH flags=/O2 size=29
#include <string.h>
struct S1;
struct S1 { char f0; S1 *fn_10437a22(char a, int b); };

S1 *S1::fn_10437a22(char a, int b)
{
    this->f0 = a;
    memcpy((void *)((int)((char *)this + 8)), (void *)b, 0x28);
    return this;
}
