// 0x1061e5fe MATCH flags=/O2 size=20
struct S1;
struct S1 { int f0; };
S1 *fn_1061e612(int);

S1 *fn_1061e5fe(int a)
{
    S1 *v0;

    v0 = fn_1061e612(a);
    v0->f0 = 0;
    return v0;
}
