// 0x00412f09 MATCH flags=/O2 /Gr /Ow size=32
#include <string.h>

extern int g_00494388;
extern int g_00496800;
extern int g_00496900;

int fn_00412f09(void)
{
    memset((void *)((int)((int)&g_00496800)), 0, 0x20);
    g_00496900 = -1;
    g_00494388 = 0;
    return 0;
}
