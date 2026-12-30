// 0x1073050e MATCH flags=/O2 /Gr /Ow size=76
#include <string.h>
struct S1;
struct S1 { S1 *f0; int f4; int f8; };
extern S1 *g_1079bc44;
S1 *fn_10701011(int, int);
int fn_107024cb(void);

S1 *fn_1073050e(void)
{
    S1 *v0;
    int v1;
    S1 *v2;
    int v3;

    v0 = g_1079bc44;
    if (v0) {
        v1 = v0->f4;
        g_1079bc44 = v0->f0;
        memset(v0, 0, 0x1c);
        v0->f8 = v1;
        v0->f4 = v1;
        return v0;
    }
    v2 = fn_10701011(4, 0x1c);
    v3 = fn_107024cb();
    v2->f8 = v3;
    v2->f4 = v3;
    return v2;
}
