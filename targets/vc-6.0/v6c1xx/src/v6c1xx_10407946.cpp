// 0x10407946 OPEN flags=/O2 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short f2; int f4; int f8; int fc; };
int fn_10401000(S1 *);

char fn_10407946(int a, short b)
{
    S1 loc0;

    if (((short)(a & 0xfff)) != 0x11) {
        a = (((short)(a & 0xfff))) ? a : a | 0x13;
    }
    if (((0x3000 & a)) && ((a & 0xfff) != 0x11)) {
        a &= 0xefff;
    }
    loc0.f4 = 0;
    loc0.fc = 0;
    loc0.f8 = 0;
    loc0.f0 = a;
    loc0.f2 = b;
    return fn_10401000(&loc0);
}
