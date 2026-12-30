// 0x104b3d62 MATCH flags=/O2 size=32
struct S1;
struct S1 { int fn_1049b035(int); };
extern int g_104c64b8;

int fn_104b3d62(int a)
{
    ((S1 *)&g_104c64b8)->fn_1049b035(a);
    return ((S1 *)&g_104c64b8)->fn_1049b035(a + 4);
}
