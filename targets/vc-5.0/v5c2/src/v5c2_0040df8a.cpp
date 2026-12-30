// 0x0040df8a OPEN flags=/O2 /Gr /Ow size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
short fn_0040df8a(int p1, int p2, int p3)
{
    return (p2 != 2) || (p3 <= 1) ? p2 == 1 ? p1 : (p1 = (p3 + p1 - 1) & ~(p3 - 1)) : (p1 + 1) & -2;
}
