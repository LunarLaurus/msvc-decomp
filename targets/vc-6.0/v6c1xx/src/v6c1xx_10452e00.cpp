// 0x10452e00 MATCH flags=/O2 size=61
struct S1;
struct S1 { short f0; short f2; };
int fn_10452e3d(int, int);
int fn_10452683(int, S1 *, int, int);

int fn_10452e00(int a, int b, int c, S1 *d)
{
    if (a == 2) {
        d->f0 = 0x1402;
        d->f2 = (short)fn_10452e3d(b, c);
    }
    return fn_10452683(a, d, b, c);
}
