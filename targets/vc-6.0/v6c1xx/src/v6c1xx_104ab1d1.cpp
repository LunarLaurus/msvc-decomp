// 0x104ab1d1 MATCH flags=/O2 size=95
struct S1;
struct S1 { int f0; int f4; };
extern int g_104d14c8;
extern int g_104d2478;
int fn_1040e455(int, S1 *, int);
int fn_10448712(int, int);
int fn_10411bf1(int, int);
int fn_10416d0d(int, int);

int fn_104ab1d1(int a)
{
    S1 loc0;

    if (!a) {
        loc0.f0 = 0;
        loc0.f4 = 0;
        return fn_10448712(fn_1040e455(g_104d14c8, &loc0, g_104d2478), 0);
    }
    return fn_10448712(fn_10416d0d(fn_10411bf1(a, 0), 0), 0);
}
