// 0x1060866c OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int __stdcall fn_1060866c(short p1, short p2, int p3)
{
    unsigned short v0;

    if (p1 != p2) {
        v0 = p1 ^ p2;
        if (v0 & 0x1f) {
            return 0;
        }
        if (v0 & 0x3e0) {
            return 0;
        }
        if (p1 & 0x18) {
            goto L10637636;
        }
    }
    do {
        return 1;
L10637636:
        ;
    } while (!(p2 & 0x18));
    return 0;
}
