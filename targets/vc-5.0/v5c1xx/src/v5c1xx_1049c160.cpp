// 0x1049c160 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1049c160(int p1, char p2, unsigned char p3)
{
    return !((p3 ^ p2) & 3) ? p1 : !(p2 & 1) ? (p3 & 3) == 1 ? 0x2000 : p1 | 0x10 : 0x2000;
}
