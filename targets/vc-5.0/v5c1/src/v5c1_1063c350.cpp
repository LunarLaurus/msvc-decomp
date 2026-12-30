// 0x1063c350 MATCH flags=/O2 size=18
struct S1;
struct S1 { int f0; int f4; };

S1 *fn_1063c350(S1 *a, int b)
{
    a->f0 = 0;
    a->f4 = b;
    return a;
}
