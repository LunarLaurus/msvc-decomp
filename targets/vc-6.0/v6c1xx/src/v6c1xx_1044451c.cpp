// 0x1044451c OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short f2; S1 *f4; int fn_1044451c(void); };

int S1::fn_1044451c(void)
{
    S1 *v0;
    short v1;

    v0 = this;
L1044451c:
    v1 = v0->f0;
    if ((((char)v1) & (-0x71)) == (-0x7d)) {
        goto L10444519;
    }
    goto L10444529;
L10444519:
    v0 = v0->f4;
    goto L1044451c;
L10444529:
    if ((((char)v1) & (-0x7d)) == (-0x7f)) {
        goto L10444519;
    }
    return ((unsigned short)v0->f2) & 0x3e0;
}
