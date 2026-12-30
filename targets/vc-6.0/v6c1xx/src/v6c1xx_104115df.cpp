// 0x104115df MATCH flags=/O2 size=9
struct S1;
struct S1 { char f0; };

int fn_104115df(S1 *a)
{
    a->f0 = 0x34;
    return (int)a + 1;
}
