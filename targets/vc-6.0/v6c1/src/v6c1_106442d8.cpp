// 0x106442d8 MATCH flags=/O2 size=32
struct S1;
struct S1 { int fn_1064bb18(int); };
extern int g_1066d9cc;

int fn_106442d8(int a)
{
    ((S1 *)&g_1066d9cc)->fn_1064bb18(a);
    return ((S1 *)&g_1066d9cc)->fn_1064bb18(a + 4);
}
