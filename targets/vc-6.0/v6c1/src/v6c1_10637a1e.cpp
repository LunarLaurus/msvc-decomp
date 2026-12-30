// 0x10637a1e MATCH flags=/O2 size=18
struct S1;
struct S1 { char f0; };

int fn_10637a1e(S1 *a)
{
    return (a->f0 & (-0x71)) == (-0x7a);
}
