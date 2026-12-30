// 0x106123b4 MATCH flags=/O2 size=22
struct S1;
struct S1 { int f0; int f4; int f8; int fc; S1 *fn_106123b4(int a); };

S1 *S1::fn_106123b4(int a)
{
    this->f0 = 0;
    this->f4 = 0;
    this->f8 = a;
    this->fc = 0;
    return this;
}
