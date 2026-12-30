// 0x10622eee OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
unsigned int fn_10622eee(int p1, char p2, char p3)
{
    return !((p3 ^ p2) & 3) ? p1 : p2 & 1 ? 0x2000 : (p3 & 3) != 1 ? p1 | 0x10 : 0x2000;
}
