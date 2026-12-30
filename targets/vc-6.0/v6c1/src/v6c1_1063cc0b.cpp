// 0x1063cc0b MATCH flags=/O2 size=24
struct S1;
struct S1 { char f0; };
S1 *fn_1063d79b(int, int, int);

S1 *fn_1063cc0b(int a, char b)
{
    S1 *v0;

    v0 = fn_1063d79b(a, 1, 1);
    v0->f0 = b;
    return v0;
}
