// 0x10408767 MATCH flags=/O2 size=21
#include <string.h>
struct S1;
struct S1 { void fn_10408767(int a); };

void S1::fn_10408767(int a)
{
    memcpy((void *)(this + 12), (void *)a, 0x18);
}
