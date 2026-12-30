// 0x10647339 MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); };
extern S1 *g_1065f950;
extern S1 *g_1065f954;

S1 *fn_10647339(void)
{
    g_1065f950->v0();
    g_1065f950 = 0;
    g_1065f954 = 0;
    return 0;
}
