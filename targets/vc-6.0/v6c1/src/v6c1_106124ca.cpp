// 0x106124ca MATCH flags=/O2 size=18
#include <string.h>
struct S1;
struct S1 { S1 *fn_106124ca(void); };

S1 *S1::fn_106124ca(void)
{
    memset((void *)this, 0, 0x44);
    return this;
}
