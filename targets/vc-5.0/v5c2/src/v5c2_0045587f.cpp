// 0x0045587f MATCH flags=/O2 /Gr /Ow size=45
struct S1;
struct S1 { int f0; int f4; int f8; int fc; };
S1 *fn_00401000(int, int);

S1 *fn_0045587f(int a, int b, int c, int d)
{
    S1 *v0;

    v0 = fn_00401000(3, 0x14);
    v0->f0 = a;
    v0->f4 = b;
    v0->f8 = c;
    v0->fc = d;
    return v0;
}
