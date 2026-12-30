// 0x1075f1ad MATCH flags=/O2 /Gr /Ow size=32
#include <string.h>

extern int g_107990e0;
extern int g_107990e4;
extern int g_107990e8;
extern int g_10799128;

int fn_1075f1ad(void)
{
    int v0;

    v0 = g_107990e0;
    memcpy((void *)((int)((int)&g_10799128)), (void *)((int)((int)&g_107990e8)), 0x40);
    g_107990e4 = v0;
    return v0;
}
