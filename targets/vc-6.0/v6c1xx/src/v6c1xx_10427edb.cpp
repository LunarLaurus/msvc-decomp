// 0x10427edb OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; int fn_10427edb(void); };

int S1::fn_10427edb(void)
{
    char v0;
    char v1;

    v0 = this->f0;
    v1 = v0 & 0x1f;
    if (v1 == 0x10) {
        goto L1047dd9d;
    }
    if (v1 == 0x11) {
        goto L1047dd9d;
    }
    if (v1 == 0x1b) {
        goto L1047dd9d;
    }
    return 0;
L1047dd9d:
    return 1;
}
