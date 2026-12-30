// 0x10493a31 MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); };
extern S1 *g_104cdc00;
extern S1 *g_104cdc04;

S1 *fn_10493a31(void)
{
    g_104cdc00->v0();
    g_104cdc00 = 0;
    g_104cdc04 = 0;
    return 0;
}
