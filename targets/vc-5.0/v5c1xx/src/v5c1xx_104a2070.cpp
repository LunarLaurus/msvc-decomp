// 0x104a2070 MATCH flags=/O2 size=4
struct S1;
struct S1 { int unk0; int f4; int fn_104a2070(void); };

int S1::fn_104a2070(void)
{
    return this->f4;
}
