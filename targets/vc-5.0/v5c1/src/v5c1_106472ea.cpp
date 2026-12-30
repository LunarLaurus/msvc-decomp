// 0x106472ea MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); };
extern S1 *g_1065f948;
extern S1 *g_1065f94c;

S1 *fn_106472ea(void)
{
    g_1065f94c->v0();
    g_1065f94c = 0;
    g_1065f948 = 0;
    return 0;
}
