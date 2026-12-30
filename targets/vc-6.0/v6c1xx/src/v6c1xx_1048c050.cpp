// 0x1048c050 MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); };
extern S1 *g_104d27ec;
extern S1 *g_104d27f0;

S1 *fn_1048c050(void)
{
    g_104d27f0->v0();
    g_104d27f0 = 0;
    g_104d27ec = 0;
    return 0;
}
