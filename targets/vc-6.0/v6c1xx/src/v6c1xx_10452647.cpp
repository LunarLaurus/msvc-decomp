// 0x10452647 MATCH flags=/O2 size=60
struct S1;
struct S1 { short f0; short f2; };
int fn_1043e23c(int);
int fn_10452683(int, S1 *, int, int);

int fn_10452647(int a, int b, int c, int d, S1 *e)
{
    if (a == 2) {
        e->f0 = 0x1401;
        e->f2 = (short)fn_1043e23c(b);
    }
    return fn_10452683(a, e, c, d);
}
