// 0x104afc26 MATCH flags=/O2 size=18
struct S1;
struct S1 { int f0; int f4; };

S1 *fn_104afc26(S1 *a, int b)
{
    a->f0 = b;
    a->f4 = 0;
    return a;
}
