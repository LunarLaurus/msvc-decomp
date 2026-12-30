// 0x1042c341 MATCH flags=/O2 size=11
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; };

S1 *fn_1042c341(S1 *a)
{
    a->f0 = a->f0->f0;
    return a;
}
