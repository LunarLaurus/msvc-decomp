// 0x10766941 MATCH flags=/O2 /Gr /Ow size=45
struct S1;
struct S1 { int f0; int f4; int f8; int fc; };
S1 *fn_10701011(int, int);

S1 *fn_10766941(int a, int b, int c, int d)
{
    S1 *v0;

    v0 = fn_10701011(3, 0x14);
    v0->f0 = a;
    v0->f4 = b;
    v0->f8 = c;
    v0->fc = d;
    return v0;
}
