// 0x1040143d OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; int fn_1040143d(void); };

int S1::fn_1040143d(void)
{
    char v0;

    v0 = this->f0;
    if (v0 == 7) {
        goto L1040144e;
    }
    if (v0 == 8) {
        goto L1040144e;
    }
    if (v0 == 6) {
        goto L1040144e;
    }
    return 0;
L1040144e:
    return 1;
}
