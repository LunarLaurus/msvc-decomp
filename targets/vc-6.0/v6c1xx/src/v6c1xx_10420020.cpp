// 0x10420020 MATCH flags=/O2 size=43
struct S1;
struct S1 { int fn_10415a9c(int); };
int fn_1041c823(S1 *);
int fn_1041c850(int);
int fn_1041bd1d(int, int);

int __stdcall fn_10420020(S1 *a)
{
    int v0;

    v0 = fn_1041c850(fn_1041c823(a));
    return fn_1041bd1d(a->fn_10415a9c(0), v0);
}
