// 0x10488b40 MATCH flags=/O2 size=25
struct S1;
struct S1 { int f0; int f4; int f8; S1 *fn_10488b40(int a, int b); };

S1 *S1::fn_10488b40(int a, int b)
{
    this->f0 = a;
    this->f4 = b;
    this->f8 = 0;
    return this;
}
