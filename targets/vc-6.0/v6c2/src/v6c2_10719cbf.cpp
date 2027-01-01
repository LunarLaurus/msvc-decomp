// 0x10719cbf OPEN flags=/O2 /Gr /Ow size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// The name is from the debug symbols of a later release of this program.
#include <stdlib.h>
struct MS { int f0; int f4; int f8; int unkc; MS *f10; };
extern MS *g_1079e894[];
MS *fn_10701011(int, int);
MS *MsLookup(int n)
{
    int h = abs(n) % 511;
    MS *p = g_1079e894[h];
    while (p && p->f4 != n) {
        p = p->f10;
    }
    if (!p) {
        p = fn_10701011(1, 0x14);
        p->f4 = n;
        p->f0 = 0;
        p->f8 = 500;
        p->f10 = g_1079e894[h];
        g_1079e894[h] = p;
    }
    return p;
}
