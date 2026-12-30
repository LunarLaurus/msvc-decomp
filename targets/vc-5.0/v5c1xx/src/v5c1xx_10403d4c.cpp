// 0x10403d4c OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; int fn_10403d4c(void); };

int S1::fn_10403d4c(void)
{
    char v0;

    v0 = this->f0;
    if (v0 == 0x10) {
        goto L104525c6;
    }
    if (v0 == 0x11) {
        goto L104525c6;
    }
    if (v0 == 0x19) {
        goto L104525c6;
    }
    return 0;
L104525c6:
    return 1;
}
