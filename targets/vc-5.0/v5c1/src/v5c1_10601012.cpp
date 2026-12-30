// 0x10601012 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int f8; int fn_1060f7e3(int); int fn_10601012(int a); };

int S1::fn_10601012(int a)
{
    int v0;

    if (a < 0) {
        goto L1062623e;
    }
    if ((unsigned int)(this->f4 + a) > (unsigned int)(this->f8 + this->f0)) {
        goto L10601038;
    }
L1060102f:
    return 1;
L10601038:
    v0 = this->fn_1060f7e3(a);
    if (!v0) {
        goto L10626244;
    }
    goto L1060102f;
L1062623e:
    return 0;
L10626244:
    return v0;
}
