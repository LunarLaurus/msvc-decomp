// 0x10483ff8 MATCH flags=/O2 size=61
struct S1;
struct S1 { short f0; short f2; };
int fn_1048411e(int, int);
int fn_10484035(int, S1 *, int, int);

int fn_10483ff8(int a, int b, int c, S1 *d)
{
    if (a == 2) {
        d->f0 = 0x1402;
        d->f2 = (short)fn_1048411e(b, c);
    }
    return fn_10484035(a, d, b, c);
}
