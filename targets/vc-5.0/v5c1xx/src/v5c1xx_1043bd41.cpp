// 0x1043bd41 MATCH flags=/O2 size=18
#include <string.h>
struct S1;
struct S1 { S1 *fn_1043bd41(void); };

S1 *S1::fn_1043bd41(void)
{
    memset((void *)this, 0, 0x44);
    return this;
}
