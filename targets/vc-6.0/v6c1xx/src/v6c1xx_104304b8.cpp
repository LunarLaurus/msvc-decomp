// 0x104304b8 MATCH flags=/O2 size=20
struct S1;
struct S1 { int f0; };
S1 *fn_10430303(int);

S1 *fn_104304b8(int a)
{
    S1 *v0;

    v0 = fn_10430303(a);
    v0->f0 = 0;
    return v0;
}
