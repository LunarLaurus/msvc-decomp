// 0x10636d92 MATCH flags=/O2 size=19
struct S1;
struct S1 { int f0; int f4; int f8; };

S1 *fn_10636d92(S1 *a, int b)
{
    a->f0 = b;
    a->f8 = 0;
    a->f4 = 0;
    return a;
}
