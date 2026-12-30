// 0x1061b81e OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1061b81e(int p1, int p2, short p3, short p4)
{
    if (p3 == p4) {
        return p2;
    }
    if (p3 & 0x20) {
        if (!(p4 & 0x20)) {
            for (p2 |= 8;;) {
                if (!(p3 & 0x40)) {
                    return p4 & 0x40 ? 0x2006 : p2;
                }
                if (p4 & 0x40) {
                    return p2;
                }
                p2 |= 8;
                return p2;
L1064c14c:
                ;
            }
            return p2;
        }
    } else if (p4 & 0x20) {
        return 0x2005;
    }
    goto L1064c14c;
}
