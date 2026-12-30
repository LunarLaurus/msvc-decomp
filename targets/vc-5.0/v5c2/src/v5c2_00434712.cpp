// 0x00434712 MATCH flags=/O2 /Gr /Ow size=15
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; };

S2 *fn_00434712(S1 *a)
{
    S2 *v0;

    v0 = a->f0;
    a->f0 = v0->f0;
    v0->f0 = v0->f0->f0;
    a->f0->f0 = v0;
    return v0;
}
