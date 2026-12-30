// 0x00453012 MATCH flags=/O2 /Gr /Ow size=27
#include <string.h>
extern int g_0048fb68;
extern int g_1079a1dc[];
struct G { int a; int b[0x400]; };

void fn_00453012(void)
{
    G *v1 = (G *)&g_0048fb68;

    v1->a = 0;
    memset(v1->b, 0, 0x1000);
}
