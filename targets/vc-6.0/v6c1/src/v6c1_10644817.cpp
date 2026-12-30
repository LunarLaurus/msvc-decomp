// 0x10644817 MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); };
extern S1 *g_1065e53c;
extern S1 *g_1065e540;

S1 *fn_10644817(void)
{
    g_1065e540->v0();
    g_1065e540 = 0;
    g_1065e53c = 0;
    return 0;
}
