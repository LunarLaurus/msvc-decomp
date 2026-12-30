// 0x104a6163 MATCH flags=/O2 size=18
#include <string.h>
struct S1;
struct S1 { S1 *fn_104a6163(void); };

S1 *S1::fn_104a6163(void)
{
    memset((void *)this, 0, 0x400);
    return this;
}
