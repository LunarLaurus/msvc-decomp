// 0x1048c09f MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); };
extern S1 *g_104d27f4;
extern S1 *g_104d27f8;

S1 *fn_1048c09f(void)
{
    g_104d27f4->v0();
    g_104d27f4 = 0;
    g_104d27f8 = 0;
    return 0;
}
