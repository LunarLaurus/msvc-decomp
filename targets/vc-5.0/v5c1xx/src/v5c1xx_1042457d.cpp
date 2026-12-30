// 0x1042457d OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104cd094;
int fn_1042088a(int, int);
int fn_104918e0(int);

int fn_1042457d(int p1, int p2)
{
    if (p2 & p1 & 0x1f00) {
        if (g_104cd094 == 0) {
            fn_104918e0(0x121);
        } else {
            fn_1042088a(1, 0x72);
        }
    }
    if ((p2 ^ p1) & 3) {
        if (!(p1 & 3) || !(p2 & 3)) {
            goto L104245a6;
        }
        fn_104918e0(0x121);
    }
L104245a6:
    if (0x70 & (p2 ^ p1)) {
        if (!(p1 & 0x70) || !(p2 & 0x70)) {
            goto L104245b0;
        }
        fn_104918e0(0x97);
        p1 &= 0xff8f;
    }
L104245b0:
    return p2 | p1;
}
