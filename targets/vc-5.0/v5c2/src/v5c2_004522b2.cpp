// 0x004522b2 MATCH flags=/O2 /Gr /Ow size=58
#include <string.h>
struct S1;
struct S1 { int f0; int unk4; S1 *f8; };
extern S1 *g_00497f48;
S1 *fn_00401000(int, int);
S1 *fn_004522b2(int a)
{
    S1 *v0;
    v0 = g_00497f48;
    if (!v0) {
        v0 = fn_00401000(0, 0x1c);
    } else {
        g_00497f48 = v0->f8;
        memset(v0, 0, 0x1c);
    }
    v0->f0 = a;
    return v0;
}
