// 0x107570ac MATCH flags=/O2 /Gr /Ow size=56
#include <string.h>
struct S1;
struct S1 { int f0; int unk4; S1 *f8; };
extern S1 *g_10799924;
S1 *fn_10701011(int, int);

S1 *fn_107570ac(int a)
{
    S1 *v0;
    S1 *v1;

    v0 = g_10799924;
    if (!v0) {
        v1 = fn_10701011(0, 0x1c);
        v1->f0 = a;
        return v1;
    }
    g_10799924 = v0->f8;
    memset(v0, 0, 0x1c);
    v0->f0 = a;
    return v0;
}
