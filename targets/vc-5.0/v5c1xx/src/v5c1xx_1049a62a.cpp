// 0x1049a62a MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int f10; int f14; int f18; S1 *fn_1049a62a(void); };

S1 *S1::fn_1049a62a(void)
{
    this->fc = 0;
    this->f10 = 0;
    this->f18 = 0;
    this->f14 = 0;
    return this;
}
