// 0x104939e2 MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); };
extern S1 *g_104cdbf8;
extern S1 *g_104cdbfc;

S1 *fn_104939e2(void)
{
    g_104cdbfc->v0();
    g_104cdbfc = 0;
    g_104cdbf8 = 0;
    return 0;
}
