// 0x1044c5c1 MATCH flags=/O2 size=8
struct S1;
struct S1 { char f0; };

S1 *fn_1044c5c1(S1 *a)
{
    a->f0 = 0x24;
    return a;
}
