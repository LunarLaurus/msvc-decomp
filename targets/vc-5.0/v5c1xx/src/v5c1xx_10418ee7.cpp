// 0x10418ee7 MATCH flags=/O2 size=17
struct S1;
struct S1 { int f0; short f4; };

S1 *fn_10418ee7(S1 *a, int b)
{
    a->f0 = b;
    a->f4 = 0;
    return a;
}
