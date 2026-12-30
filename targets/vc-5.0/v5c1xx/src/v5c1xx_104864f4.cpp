// 0x104864f4 MATCH flags=/O2 size=4
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_104864f4(void); };

int S1::fn_104864f4(void)
{
    return this->fc;
}
