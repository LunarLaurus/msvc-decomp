// 0x1048ff7d MATCH flags=/O2 size=20
struct S1;
struct S1 { int f0; };
S1 *fn_1048ff36(int);

S1 *fn_1048ff7d(int a)
{
    S1 *v0;

    v0 = fn_1048ff36(a);
    v0->f0 = 0;
    return v0;
}
