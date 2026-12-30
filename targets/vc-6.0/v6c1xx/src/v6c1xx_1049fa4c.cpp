// 0x1049fa4c MATCH flags=/O2 size=18
#include <string.h>
struct S1;
struct S1 { S1 *fn_1049fa4c(void); };

S1 *S1::fn_1049fa4c(void)
{
    memset((void *)this, 0, 0x400);
    return this;
}
