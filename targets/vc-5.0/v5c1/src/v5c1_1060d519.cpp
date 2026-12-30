// 0x1060d519 MATCH flags=/O2 size=15
struct S1;
struct S1 { int f0; int f4; int f8; };

S1 *fn_1060d519(S1 *a)
{
    a->f0 = 0;
    a->f4 = 0;
    a->f8 = 0;
    return a;
}
