// 0x1048ef4a MATCH flags=/O2 size=24
struct S1;
struct S1 { char f0; };
S1 *fn_1048ffae(int, int, int);

S1 *fn_1048ef4a(int a, char b)
{
    S1 *v0;

    v0 = fn_1048ffae(a, 1, 1);
    v0->f0 = b;
    return v0;
}
