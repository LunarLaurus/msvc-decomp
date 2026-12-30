// 0x10605ae5 MATCH flags=/O2 size=70
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int f0; int unk4[12]; S1 *fn_10605b2b(void); };
extern int g_1065416c;
extern int g_10654178;
extern int g_1065eddc;

S1 *fn_10605ae5(int p1)
{
    S2 loc52;
    S1 *v0;

    memset((void *)&loc52, 0, 0x34);
    loc52.f0 = p1;
    if ((v0 = (&loc52)->fn_10605b2b())->f0 == 0x24) {
        if (g_1065eddc & 0x10000000) {
            return v0;
        }
        *(char *)((int)&g_10654178 + g_1065416c * 2) |= 2;
    }
    return v0;
}
