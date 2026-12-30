// 0x106103e8 MATCH flags=/O2 size=18
struct S1;
struct S1 { int f0; int f4; S1 *fn_106103e8(int a, int b); };

S1 *S1::fn_106103e8(int a, int b)
{
    this->f0 = a;
    this->f4 = 0;
    return this;
}
