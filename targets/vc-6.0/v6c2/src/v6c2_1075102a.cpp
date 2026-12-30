// 0x1075102a MATCH flags=/O2 /Gr /Ow size=68
#include <string.h>
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; };
extern int g_1079f228;

int fn_1075102a(int a, int b)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S1 loc0;

    v0 = a * 5;
    v1 = g_1079f228;
    v2 = v1 + (v0 * 4);
    memcpy((&loc0), (void *)v2, 0x14);
    v3 = b * 5;
    v4 = v1 + (v3 * 4);
    memcpy((void *)v2, (void *)v4, 0x14);
    memcpy((void *)v4, (&loc0), 0x14);
    return v2;
}
