// 0x107019a1 MATCH flags=/O2 /Gr /Ow size=84
#include <string.h>
struct S1;
struct S1 { S1 *f0; int unk4; char f8; };
extern S1 *g_10799338[];
extern int g_107a0184[];
S1 *fn_10701011(int, int);

S1 *fn_107019a1(char a)
{
    int v0;
    int v1;
    S1 *v2;
    S1 *v3;

    v0 = a & 0xff;
    v1 = g_107a0184[v0];
    v2 = g_10799338[v1];
    if (v2) {
        g_10799338[v1] = v2->f0;
        memset(v2, 0, v1);
        v2->f8 = a;
        return v2;
    }
    v3 = fn_10701011(1, v1);
    v3->f8 = a;
    return v3;
}
