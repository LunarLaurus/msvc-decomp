// 0x10450838 MATCH flags=/O2 size=9
struct S1;
struct S1 { char f0; };

int fn_10450838(S1 *a)
{
    a->f0 = 0x41;
    return (int)a + 1;
}
