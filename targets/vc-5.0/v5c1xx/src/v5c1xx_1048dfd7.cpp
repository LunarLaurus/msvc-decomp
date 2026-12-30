// 0x1048dfd7 OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; int fn_1048dfd7(void); };

int S1::fn_1048dfd7(void)
{
    char v0;

    v0 = this->f0;
    if ((unsigned char)v0 < 1) {
        goto L1048dfeb;
    }
    if ((unsigned char)v0 > 14) {
        goto L1048dfeb;
    }
    if (v0 == 5) {
        goto L1048dfeb;
    }
    return 1;
L1048dfeb:
    return 0;
}
