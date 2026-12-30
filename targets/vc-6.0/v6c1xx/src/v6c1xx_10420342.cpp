// 0x10420342 MATCH flags=/O2 size=11
struct S1;
struct S1 { int f0; int f4; int f8; int fn_10420342(void); };

int S1::fn_10420342(void)
{
    this->f0 = 0;
    this->f8 = 0;
    this->f4 = 0;
    return 0;
}
