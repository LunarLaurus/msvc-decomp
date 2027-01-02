// 0x004027f5 MATCH flags=/O2 /Gr /Ow size=54
#include <string.h>
struct S1 { S1 *f0; };
struct S2 { int unk0[4]; int f10; int f14; int unk18; S1 *f1c; };
S1 *fn_00401000(int, int);
S1 *fn_004027f5(S2 *a)
{
    S1 *v0 = a->f1c;
    if (!v0) {
        v0 = fn_00401000(a->f10, a->f14);
    } else {
        a->f1c = v0->f0;
        memset(v0, 0, a->f14);
    }
    return v0;
}
