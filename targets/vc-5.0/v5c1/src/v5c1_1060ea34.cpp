// 0x1060ea34 OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
int fn_1060ea34(unsigned short p1, unsigned short p2)
{
    int v0 = (0xffff & p2) ^ (p1 & 0xffff);

    return v0 & -4 ? 0 : p1 != p2 ? !(!(p1 & 3) || !(3 & p2)) ? 0 : 1 : 1;
}
