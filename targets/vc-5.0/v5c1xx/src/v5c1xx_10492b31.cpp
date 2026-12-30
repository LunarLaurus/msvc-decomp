// 0x10492b31 MATCH flags=/O2 size=19
struct S1;
struct S1 { int fn_1049b035(int); };
extern int g_104c64b8;

int fn_10492b31(int a)
{
    return ((S1 *)&g_104c64b8)->fn_1049b035(a + 0x20);
}
