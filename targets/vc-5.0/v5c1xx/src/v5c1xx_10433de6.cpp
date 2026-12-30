// 0x10433de6 MATCH flags=/O2 size=9
struct S1;
struct S1 { char f0; };

int fn_10433de6(S1 *a)
{
    a->f0 = 0x34;
    return (int)a + 1;
}
