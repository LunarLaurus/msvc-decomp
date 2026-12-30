// 0x10642c34 MATCH flags=/O2 size=24
struct S1;
struct S1 { char f0; };
S1 *fn_1064364b(int, int, int);

S1 *fn_10642c34(int a, char b)
{
    S1 *v0;

    v0 = fn_1064364b(a, 0, 1);
    v0->f0 = b;
    return v0;
}
