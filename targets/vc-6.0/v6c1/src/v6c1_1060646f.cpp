// 0x1060646f MATCH flags=/O2 size=71
#include <string.h>
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int f0; int unk4[14]; S1 *fn_106064b6(void); };
extern int g_1065da14;
extern char g_106681e0[];
extern int g_106688ac;

S1 *fn_1060646f(int a)
{
    S1 *v0;
    int v1;
    S2 loc0;

    memset((&loc0), 0, 0x3c);
    loc0.f0 = a;
    v0 = (&loc0)->fn_106064b6();
    if (v0->f0 == 0x24) {
        if (!(g_1065da14 & 0x10000000)) {
            v1 = g_106688ac;
            g_106681e0[v1] |= 2;
        }
    }
    return v0;
}
