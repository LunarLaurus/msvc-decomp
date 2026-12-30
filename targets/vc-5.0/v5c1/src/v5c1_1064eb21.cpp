// 0x1064eb21 MATCH flags=/O2 size=19
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int f0; };

S1 *fn_1064eb21(S1 *a, S2 *b)
{
    int v0;

    v0 = a->f0;
    a->f0 = b->f0;
    b->f0 = v0;
    return a;
}
