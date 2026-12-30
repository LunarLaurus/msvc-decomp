// 0x104b6a03 MATCH flags=/O2 size=24
struct S1;
struct S2;
struct S1 { int fn_1049556a(int); };
struct S2 { int fn_104b6a3e(void); int fn_104b6a03(void); };
extern int g_104e4508;

int S2::fn_104b6a03(void)
{
    this->fn_104b6a3e();
    return ((S1 *)&g_104e4508)->fn_1049556a((int)this + 0x10);
}
