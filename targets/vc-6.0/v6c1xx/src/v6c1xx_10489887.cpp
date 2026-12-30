// 0x10489887 MATCH flags=/O2 size=28
struct S1;
struct S1 { int f0; int f4; int f8; unsigned char fc_0 : 1; unsigned char fc_1 : 1; unsigned char fc_2 : 6; void fn_10489887(void); };

void S1::fn_10489887(void)
{

    this->f4 += this->f0 - this->f8;
    this->f0 = this->f8;
    this->fc_1 = 0;
}
