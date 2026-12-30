// 0x1042ac5b OPEN flags=/O2 size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S1 { short f0; short unk2; int unk4; int f8; };
struct S2 { short f0; short unk2; int unk4; int f8; };
S2 *fn_1040682f(int, int);

S2 *fn_1042ac5b(S1 *a, int b, int c)
{
    int v0;
    S2 *v1;
    short v2;

    if (a) {
        v0 = a->f0;
    } else {
        v0 = 0;
    }
    v1 = fn_1040682f(v0 + b, c);
    v2 = a->f0;
    v1->f0 = v2;
    if (v2 > 0) {
        memcpy((void *)v1->f8, (void *)a->f8, (a->f0) << 2);
    }
    return v1;
}
