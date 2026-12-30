// 0x10401169 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int f8; int fn_1042e302(int); int fn_10401169(int a); };

int S1::fn_10401169(int a)
{
    int v0;

    if (a < 0) {
        goto L10464982;
    }
    if ((unsigned int)(this->f4 + a) > (unsigned int)(this->f8 + this->f0)) {
        goto L1040118f;
    }
L10401187:
    return 1;
L1040118f:
    v0 = this->fn_1042e302(a);
    if (!v0) {
        goto L10464987;
    }
    goto L10401187;
L10464982:
    return 0;
L10464987:
    return v0;
}
