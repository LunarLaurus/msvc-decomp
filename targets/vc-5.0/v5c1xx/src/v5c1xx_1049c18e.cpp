// 0x1049c18e OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1049c18e(int p1, int p2, int p3, int p4)
{
    if ((short)p3 == (short)p4) {
        return p2;
    }
    if (!(p3 & 0x100)) {
        if (p4 & 0x100) {
            return 0x2005;
        }
        goto L1049c1bb;
    }
    if (!(p4 & 0x100)) {
        p2 |= 8;
    }
L1049c1bb:
    if (!(p3 & 0x200)) {
        return p4 & 0x200 ? 0x2006 : p2;
    }
    if (!(p4 & 0x200)) {
        p2 |= 8;
    }
    return p2;
}
