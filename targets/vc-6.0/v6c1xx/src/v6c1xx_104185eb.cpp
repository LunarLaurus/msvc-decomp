// 0x104185eb MATCH flags=/O2 size=17
struct S1;
struct S1 { int f0; short f4; };

S1 *fn_104185eb(S1 *a, int b)
{
    a->f0 = b;
    a->f4 = 0;
    return a;
}
