// 0x104472b6 OPEN flags=/O2 size=119
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short f2; int f4; int f8; int fc; };
int fn_10401000(S1 *);
int fn_1042e77a(int, int);

int fn_104472b6(short a)
{
    short v0;
    int v1;
    S1 loc0;

    v0 = a;
    loc0.f4 = 0;
    loc0.fc = 0;
    loc0.f0 = v0;
    loc0.f2 = 0;
    loc0.f8 = 0;
    v1 = fn_10401000(&loc0);
    if ((((char)v0) & 0x40)) {
        loc0.fc = 0;
        loc0.f0 = 0x82;
        loc0.f2 = (short)fn_1042e77a(0x82, 0);
        loc0.f4 = v1;
        loc0.f8 = 0;
        return fn_10401000(&loc0);
    }
    return v1;
}
