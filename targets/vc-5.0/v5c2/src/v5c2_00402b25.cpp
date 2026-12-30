// 0x00402b25 MATCH flags=/O2 /Gr /Ow size=34
struct S1;
struct S2;
struct S1 { S2 *f0; S2 *f4; };
struct S2 { S2 *f0; S2 *f4; };
S2 *fn_004027f5(S1 *);

S2 *fn_00402b25(S1 *a)
{
    S2 *v0;
    S2 *v1;

    v0 = fn_004027f5(a);
    v1 = a->f4;
    v0->f4 = v1;
    if (a->f0) {
        a->f4 = v0;
        v1->f0 = v0;
        return v0;
    }
    a->f0 = v0;
    a->f4 = v0;
    return v0;
}
