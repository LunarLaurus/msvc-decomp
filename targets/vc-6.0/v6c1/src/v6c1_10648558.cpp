// 0x10648558 MATCH flags=/O2 size=13
struct S1;
struct S1 { int f0; int f4; int f8; S1 *fn_10648558(void); };

S1 *S1::fn_10648558(void)
{
    this->f0 = 0;
    this->f8 = 0;
    this->f4 = 0;
    return this;
}
