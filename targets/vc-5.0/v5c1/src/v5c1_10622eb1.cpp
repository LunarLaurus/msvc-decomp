// 0x10622eb1 OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10622eb1(int p1, int p2, int p3, int p4)
{
    if ((short)p3 == (short)p4) {
        return p2;
    }
    if (p3 & 0x100) {
        if (!(p4 & 0x100)) {
            p2 |= 8;
        }
        goto L10622edb;
    }
    if (p4 & 0x100) {
        return 0x2005;
    }
L10622edb:
    if (!(p3 & 0x200)) {
        return p4 & 0x200 ? 0x2006 : p2;
    }
    if (!(p4 & 0x200)) {
        p2 |= 8;
    }
    return p2;
}
