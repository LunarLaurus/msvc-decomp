// 0x1064c402 MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; int f14; int f18; S1 *fn_1064c402(void); };

S1 *S1::fn_1064c402(void)
{
    this->fc = 0;
    this->f10 = 0;
    this->f18 = 0;
    this->f14 = 0;
    return this;
}
