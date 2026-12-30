// 0x1048d4c8 MATCH flags=/O2 size=32
struct S1;
struct S1 { int fn_1049b035(int); };
extern int g_104c64b8;

int fn_1048d4c8(int a)
{
    ((S1 *)&g_104c64b8)->fn_1049b035(a + 4);
    return ((S1 *)&g_104c64b8)->fn_1049b035(a);
}
