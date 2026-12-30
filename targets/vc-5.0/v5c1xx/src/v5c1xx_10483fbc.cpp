// 0x10483fbc MATCH flags=/O2 size=60
struct S1;
struct S1 { short f0; short f2; };
int fn_10484100(int);
int fn_10484035(int, S1 *, int, int);

int fn_10483fbc(int a, int b, int c, int d, S1 *e)
{
    if (a == 2) {
        e->f0 = 0x1401;
        e->f2 = (short)fn_10484100(b);
    }
    return fn_10484035(a, e, c, d);
}
