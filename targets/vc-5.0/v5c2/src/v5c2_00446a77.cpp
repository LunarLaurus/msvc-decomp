// 0x00446a77 MATCH flags=/O2 /Gr /Ow size=29
struct S1;
struct S1 { int f0; int f4; };
S1 *fn_00401000(int, int);

S1 *fn_00446a77(int a, int b)
{
    S1 *v0;

    v0 = fn_00401000(3, 8);
    v0->f0 = a;
    v0->f4 = b;
    return v0;
}
