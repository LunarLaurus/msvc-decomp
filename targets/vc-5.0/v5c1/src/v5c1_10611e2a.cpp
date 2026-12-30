// 0x10611e2a MATCH flags=/O2 size=18
#include <string.h>
struct S1;
struct S1 { S1 *fn_10611e2a(void); };

S1 *S1::fn_10611e2a(void)
{
    memset((void *)this, 0, 0x44);
    return this;
}
