// 0x1060ca41 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_1065eefc;
int fn_1060865b(int, int);
int fn_106460be(int);

int fn_1060ca41(int p1, int p2)
{
    if (p2 & p1 & 0x1f00) {
        if (g_1065eefc != 0) {
            fn_1060865b(1, 0x72);
        } else {
            fn_106460be(0x121);
        }
    }
    if ((p2 ^ p1) & 3) {
        if (!(p1 & 3) || !(p2 & 3)) {
            goto L1060ca6a;
        }
        fn_106460be(0x121);
    }
L1060ca6a:
    if (0x70 & (p2 ^ p1)) {
        if (!(p1 & 0x70) || !(p2 & 0x70)) {
            goto L1060ca74;
        }
        fn_106460be(0x97);
        p1 &= 0xff8f;
    }
L1060ca74:
    return p2 | p1;
}
