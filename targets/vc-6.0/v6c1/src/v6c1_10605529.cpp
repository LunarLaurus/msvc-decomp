// 0x10605529 MATCH flags=/O2 size=35
#include <string.h>
struct S1;
struct S1 { int f0; int unk4; int f8; int fn_10605529(void); };

int S1::fn_10605529(void)
{
    int v0;
    int v1;

    v0 = this->f8;
    memset((void *)v0, 0, this->f0 - v0);
    v1 = this->f8;
    this->f0 = v1;
    return v1;
}
