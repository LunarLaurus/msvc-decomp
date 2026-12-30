// 0x10410e68 MATCH flags=/O2 size=9
struct S1;
struct S1 { char f0; };

int fn_10410e68(S1 *a)
{
    a->f0 = 0x5a;
    return (int)a + 1;
}
