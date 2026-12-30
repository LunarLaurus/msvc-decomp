// 0x1048aa07 MATCH flags=/O2 size=24
struct S1;
struct S2;
struct S1 { int fn_1049556a(int); };
struct S2 { int fn_1048a775(void); int fn_1048aa07(void); };
extern int g_104e4508;

int S2::fn_1048aa07(void)
{
    this->fn_1048a775();
    return ((S1 *)&g_104e4508)->fn_1049556a((int)this + 0x20);
}
