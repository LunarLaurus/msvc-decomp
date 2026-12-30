// 0x1048abd7 MATCH flags=/O2 size=20
struct S1;
struct S2;
struct S1 { int f0; int f4; S1 *fn_1048abd7(S2 *a, int b); };
struct S2 { int f0; };

S1 *S1::fn_1048abd7(S2 *a, int b)
{
    this->f0 = a->f0;
    this->f4 = 0;
    return this;
}
