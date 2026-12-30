// 0x104af23e MATCH flags=/O2 size=16
struct S1;
struct S1 { int fn_1049556a(int); };
extern int g_104e4508;

int fn_104af23e(int a)
{
    return ((S1 *)&g_104e4508)->fn_1049556a(a);
}
