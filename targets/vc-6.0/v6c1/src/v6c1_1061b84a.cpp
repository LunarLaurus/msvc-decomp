// 0x1061b84a OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
unsigned int fn_1061b84a(unsigned int p1, char p2, char p3)
{
    return 8 & (p2 ^ p3) ? !((p2 & 8) || ((p3 & 0x18) == 8)) ? p1 | 0x10 : 0x2000 : p1;
}
