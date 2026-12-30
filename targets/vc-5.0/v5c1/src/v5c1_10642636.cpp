// 0x10642636 OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; int fn_10642636(void); };

int S1::fn_10642636(void)
{
    char v0;

    v0 = this->f0;
    if ((unsigned char)v0 < 1) {
        goto L1064264a;
    }
    if ((unsigned char)v0 > 14) {
        goto L1064264a;
    }
    if (v0 == 5) {
        goto L1064264a;
    }
    return 1;
L1064264a:
    return 0;
}
