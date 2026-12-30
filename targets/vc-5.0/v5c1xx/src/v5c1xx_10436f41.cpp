// 0x10436f41 MATCH flags=/O2 size=15
struct S1;
struct S1 { int unk0; int unk4; short f8; int fn_10436f41(void); };
extern int g_104cc5b4;

int S1::fn_10436f41(void)
{
    return ((int *)g_104cc5b4)[this->f8 + 1];
}
