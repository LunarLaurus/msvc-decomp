// 0x10642e76 MATCH flags=/O2 size=28
struct S1;
struct S1 { int f0; int f4; int f8; char fc; void fn_10642e76(void); };

void S1::fn_10642e76(void)
{
    this->f4 += this->f0 - this->f8;
    this->f0 = this->f8;
    this->fc &= -3;
}
