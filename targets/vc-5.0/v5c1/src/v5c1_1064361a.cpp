// 0x1064361a MATCH flags=/O2 size=20
struct S1;
struct S1 { int f0; };
S1 *fn_106435d3(int);

S1 *fn_1064361a(int a)
{
    S1 *v0;

    v0 = fn_106435d3(a);
    v0->f0 = 0;
    return v0;
}
