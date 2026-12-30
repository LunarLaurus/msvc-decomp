// 0x00425b4b MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S2;
struct S1 { S1 *f0; S2 *f4; S2 *f8; };
struct S2 { int f0; };
extern S1 *g_00490c08;

S1 *fn_00425b4b(S1 *a)
{
    S2 *v0;
    S1 *v1;

    v0 = a->f4;
    a->f8 = v0;
    v0->f0 = 0;
    v1 = g_00490c08;
    a->f0 = v1;
    g_00490c08 = a;
    return v1;
}
