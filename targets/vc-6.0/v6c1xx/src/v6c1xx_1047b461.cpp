// 0x1047b461 MATCH flags=/O2 size=32
struct S1;
struct S1 { int fn_1049556a(int); };
extern int g_104e4508;

int fn_1047b461(int a)
{
    ((S1 *)&g_104e4508)->fn_1049556a(a + 4);
    return ((S1 *)&g_104e4508)->fn_1049556a(a);
}
