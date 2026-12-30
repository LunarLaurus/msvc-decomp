// 0x106012ec OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int f8; int fn_10617c5c(int); int fn_106012ec(int a); };

int S1::fn_106012ec(int a)
{
    int v0;

    if (a < 0) {
        goto L1062fd0a;
    }
    if ((unsigned int)(this->f4 + a) > (unsigned int)(this->f8 + this->f0)) {
        goto L10601312;
    }
L1060130a:
    return 1;
L10601312:
    v0 = this->fn_10617c5c(a);
    if (!v0) {
        goto L1062fd0f;
    }
    goto L1060130a;
L1062fd0a:
    return 0;
L1062fd0f:
    return v0;
}
