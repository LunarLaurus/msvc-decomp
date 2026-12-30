// 0x104011c3 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int f8; int fn_1042e323(int); int fn_104011c3(int a); };

int S1::fn_104011c3(int a)
{
    int v0;

    if (a < 0) {
        goto L10450a9d;
    }
    if ((unsigned int)(this->f4 + a) > (unsigned int)(this->f8 + this->f0)) {
        goto L104011e9;
    }
L104011e0:
    return 1;
L104011e9:
    v0 = this->fn_1042e323(a);
    if (!v0) {
        goto L10450aa3;
    }
    goto L104011e0;
L10450a9d:
    return 0;
L10450aa3:
    return v0;
}
