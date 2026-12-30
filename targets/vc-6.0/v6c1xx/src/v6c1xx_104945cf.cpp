// 0x104945cf MATCH flags=/O2 size=8
struct S1;
struct S1 { int unk0; char unk4; char f5; short unk6; int unk8; int fc; int fn_104945cf(void); };

int S1::fn_104945cf(void)
{
    this->f5 = 0;
    return this->fc;
}
