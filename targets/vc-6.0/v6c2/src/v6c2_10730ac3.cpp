// 0x10730ac3 MATCH flags=/O2 /Gr /Ow size=15
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; };

S2 *fn_10730ac3(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = a->f0;
    v1 = v0->f0;
    a->f0 = v0->f0;
    v2 = a->f0;
    v0->f0 = v1->f0;
    v2->f0 = v0;
    return v0;
}
