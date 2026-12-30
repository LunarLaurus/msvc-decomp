// 0x1064d260 MATCH flags=/O2 size=16
struct S1;
struct S1 { int f0; char f4; char unk5; short unk6; int f8; int fc; S1 *fn_1064d260(void); };

S1 *S1::fn_1064d260(void)
{
    this->f0 = 0;
    this->f4 = 0;
    this->f8 = 0;
    this->fc = 0;
    return this;
}
