// 0x10612ab2 MATCH flags=/O2 size=17
struct S1;
struct S1 { int f0; int f4; int f8; int fc; int unk10; int unk14; int f18; int fn_10612ab2(void); };

int S1::fn_10612ab2(void)
{
    int v0;

    v0 = this->f8;
    this->fc = 0;
    this->f0 = v0;
    this->f4 = v0;
    this->f18 = 0;
    return v0;
}
