// 0x0046143b MATCH flags=/O2 /Gr /Ow size=32
#include <string.h>

extern int g_00493178;
extern int g_00493180;
extern int g_0049a064;
extern int g_0049a068;

int fn_0046143b(void)
{
    int v0;

    v0 = g_00493178;
    memcpy((void *)((int)((int)&g_0049a068)), (void *)((int)((int)&g_00493180)), 0x40);
    g_0049a064 = v0;
    return v0;
}
