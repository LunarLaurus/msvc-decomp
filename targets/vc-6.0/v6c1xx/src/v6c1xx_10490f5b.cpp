// 0x10490f5b MATCH flags=/O2 size=23
struct S1;
struct S1 { int f0; int unk4; int f8; void fn_10490f5b(void); };
int fn_1040cb7b(int);

void S1::fn_10490f5b(void)
{
    fn_1040cb7b(this->f0);
    this->f8 = 0;
}
