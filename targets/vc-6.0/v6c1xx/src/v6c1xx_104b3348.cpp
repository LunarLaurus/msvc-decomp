// 0x104b3348 MATCH flags=/O2 size=32
struct S1;
struct S1 { int fn_1049556a(int); };
extern int g_104e4508;

int fn_104b3348(int a)
{
    ((S1 *)&g_104e4508)->fn_1049556a(a);
    return ((S1 *)&g_104e4508)->fn_1049556a(a + 4);
}
