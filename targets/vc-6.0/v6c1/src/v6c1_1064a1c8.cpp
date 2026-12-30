// 0x1064a1c8 MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; int unk4; int f8; int fc; int f10; int f14; S1 *fn_1064a1c8(void); };

S1 *S1::fn_1064a1c8(void)
{
    this->f8 = 0;
    this->fc = 0;
    this->f14 = 0;
    this->f10 = 0;
    return this;
}
