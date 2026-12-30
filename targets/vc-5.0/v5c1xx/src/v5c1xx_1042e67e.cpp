// 0x1042e67e MATCH flags=/O2 size=11
struct S1;
struct S1 { int f0; int f4; int f8; int fn_1042e67e(void); };

int S1::fn_1042e67e(void)
{
    this->f0 = 0;
    this->f8 = 0;
    this->f4 = 0;
    return 0;
}
