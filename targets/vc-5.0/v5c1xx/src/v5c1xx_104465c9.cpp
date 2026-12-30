// 0x104465c9 MATCH flags=/O2 size=5
struct S1;
struct S1 { short unk0; char f2; void fn_104465c9(void); };

void S1::fn_104465c9(void)
{
    this->f2 |= 8;
}
