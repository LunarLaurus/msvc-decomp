// 0x1060e8e8 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern char g_10664970[];
int fn_1060865b(int, int);

int fn_1060e8e8(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;

    if (!((p2 ^ p1) & 0xefcf)) {
        return 1;
    }
    if (!(0x340 & p1)) {
        goto L1062e6a6;
    }
    do {
        v1 = g_10664970[p1 & 0xf];
        goto L1062e6b9;
L1062e6a6:
        v0 = p1 & 0xffff;
    } while (!(v0 & -0x10));
    v1 = v0 & 0xf;
L1062e6b9:
    if (p2 & 0x340) {
L1062e6c1:
        v3 = g_10664970[p2 & 0xf];
    } else {
        if (!((v2 = p2 & 0xffff) & -0x10)) {
            goto L1062e6c1;
        }
        v3 = v2 & 0xf;
    }
    if (v1 == v3) {
        fn_1060865b(1, 0x8e);
        return 1;
    }
    return 0;
}
