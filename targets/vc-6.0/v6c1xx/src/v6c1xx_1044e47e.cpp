// 0x1044e47e MATCH flags=/O2 size=20
struct S1;
struct S1 { int f0; int f4; int f8; int fc; };

S1 *fn_1044e47e(S1 *a)
{
    int v0;

    v0 = a->fc;
    a->f0 = 0;
    a->f8 = v0;
    a->f4 = v0;
    return a;
}
