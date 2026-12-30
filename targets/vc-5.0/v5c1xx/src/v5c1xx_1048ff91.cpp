// 0x1048ff91 MATCH flags=/O2 size=29
#include <stdio.h>
struct S1;
struct S1 { int unk0; int f4; int f8; };
S1 *fn_1048ff36(int);

S1 *fn_1048ff91(int a)
{
    S1 *v0;

    v0 = fn_1048ff36(a);
    if (!v0) {
        return v0;
    }
    return (S1 *)(v0->f8 + v0->f4 + 1);
}
