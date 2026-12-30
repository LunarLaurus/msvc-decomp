// 0x1048aff1 MATCH flags=/O2 size=19
struct S1;
struct S1 { int fn_1049556a(int); };
extern int g_104e4508;

int fn_1048aff1(int a)
{
    return ((S1 *)&g_104e4508)->fn_1049556a(a + 0x24);
}
