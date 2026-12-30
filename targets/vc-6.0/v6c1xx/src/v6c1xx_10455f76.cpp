// 0x10455f76 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
char fn_10455f76(int p1)
{
    if (p1 <= 0xa) {
        switch (p1) {
        case 2:
            return 1;
        default:
            goto L104b9588;
        case 4:
            return 2;
        case 6:
            return 5;
        case 8:
            return 3;
        case 0xa:
            return 4;
        case 1:
            return 0;
        }
        return 3;
    }
    if (p1 == 0xffff) {
        return 2;
    }
    if (p1 == 0xfffe) {
        return 5;
    }
L104b9588:
    return 0xf;
}
