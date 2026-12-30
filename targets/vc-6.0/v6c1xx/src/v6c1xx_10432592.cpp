// 0x10432592 OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern char g_104d1cfc;
int fn_1040e7e1(int, int);
int fn_10488c94(int);

int fn_10432592(int p1, int p2)
{
    int v0;
    int v2;
    int v3;

    if (p1 & p2 & 0x3e0) {
        if (g_104d1cfc) {
            fn_1040e7e1(1, 0x72);
        } else {
            fn_10488c94(0x121);
        }
        goto L104325aa;
    }
L104325aa:
    v0 = p1;
    p1 = v2 = p1 ^ p2;
    if (v2 & 0x18) {
        if (v0 & 8) {
            if (p2 & 8) {
                fn_10488c94(0x121);
            }
        }
        goto L104325be;
    }
L104325be:
    if (p1 & 7) {
        if ((v0 & 7) && (p2 & 7)) {
            fn_10488c94(0x97);
            v3 = v0 & 0xfff8;
            goto L104325c6;
        }
        v3 = v0;
        goto L104325c6;
    }
    v3 = v0;
L104325c6:
    return v3 | p2;
}
