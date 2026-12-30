// 0x0041ff3c MATCH flags=/O2 /Gr /Ow size=9
#include <string.h>
struct S1;
struct S1 { int unk0; int unk4; int f8; int fc; };

int fn_0041ff3c(S1 *a)
{
    return a->fc + a->f8;
}
