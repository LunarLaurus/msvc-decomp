// 0x10750cf6 MATCH flags=/O2 /Gr /Ow size=31
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int f0; };

S1 *fn_10750cf6(S2 *a, int b)
{
    int v0;
    int v1;
    S1 *v2;

    v0 = a->f0;
    v1 = (unsigned int)b >> 5;
    v2 = (S1 *)(v0 + (v1 * 4));
    v2->f0 &= ~(1 << ((b & 0x1f)));
    return v2;
}
