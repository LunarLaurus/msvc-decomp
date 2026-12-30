// 0x10618626 MATCH flags=/O2 size=51
#include <string.h>
struct S1;
struct S1 { int unk0; int f4; int fn_10618626(int a, int b); };

int S1::fn_10618626(int a, int b)
{
    memcpy((void *)this->f4, (void *)a, b);
    this->f4 += b;
    return 1;
}
