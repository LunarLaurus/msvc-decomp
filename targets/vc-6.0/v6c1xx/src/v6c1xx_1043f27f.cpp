// 0x1043f27f MATCH flags=/O2 size=18
#include <string.h>
struct S1;
struct S1 { S1 *fn_1043f27f(void); };

S1 *S1::fn_1043f27f(void)
{
    memset((void *)this, 0, 0x44);
    return this;
}
