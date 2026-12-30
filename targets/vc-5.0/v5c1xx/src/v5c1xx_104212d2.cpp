// 0x104212d2 OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_10403fc2(int);
int fn_1042132d(int);
int fn_104048df(int, int, int);
int fn_104213ec(int, int, int);

char fn_104212d2(int a, int b, int c)
{
    int v2;

    if (!(a)) {
        a = fn_10403fc2(a);
    }
    if (!(b)) {
        b = fn_10403fc2(b);
    }
    v2 = fn_1042132d(c);
    return fn_104213ec(0xc7, fn_10403fc2(v2), fn_104048df(0x37, a, b));
}
