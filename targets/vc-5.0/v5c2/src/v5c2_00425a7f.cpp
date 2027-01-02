// 0x00425a7f MATCH flags=/O2 /Gr /Ow size=76
#include <string.h>
struct S1;
struct S1 { S1 *f0; int f4; int f8; };
extern S1 *g_00490c08;
S1 *fn_00401000(int, int);
int fn_00402277(void);

S1 *fn_00425a7f(void)
{
    int v3;
    S1 *v2;
    int v1;

    if (v2 = g_00490c08) {
        v1 = v2->f4;
        g_00490c08 = v2->f0;
        memset(v2, 0, 0x1c);
        v2->f8 = v1;
        v2->f4 = v1;
    } else {
        v2 = fn_00401000(4, 0x1c);
        v2->f8 = v3 = fn_00402277();
        v2->f4 = v3;
    }
    return v2;
}
