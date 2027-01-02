// 0x004010da MATCH flags=/O2 /Gr /Ow size=95
#include <string.h>
struct S1;
struct S1 { S1 *f0; int unk4; char f8; };
extern S1 *g_0048e160[];
extern int g_0048d130[];
S1 *fn_00401000(int, int);
S1 *fn_004010da(unsigned char a)
{
    int v1;
    S1 *v2;
    v1 = g_0048d130[a];
    v2 = g_0048e160[v1];
    if (v2) {
        g_0048e160[v1] = v2->f0;
        memset(v2, 0, v1);
    } else {
        v2 = fn_00401000(1, v1);
    }
    v2->f8 = a;
    return v2;
}
