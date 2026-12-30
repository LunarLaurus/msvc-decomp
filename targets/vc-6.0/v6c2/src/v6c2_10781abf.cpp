// 0x10781abf MATCH flags=/O2 /Gr /Ow size=3
struct S1;
struct S1 { int f0; };

int fn_10781abf(S1 *a)
{
    return a->f0;
}
