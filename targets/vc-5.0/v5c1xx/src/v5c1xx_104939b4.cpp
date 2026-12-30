// 0x104939b4 MATCH flags=/O2 size=45
struct S1;
struct S2;
struct S1 { int f0; int unk4[64]; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S1 *); };
extern S2 *g_104cdbf8;
int fn_104919ab(int, int, int);

int fn_104939b4(void)
{
    S1 loc0;

    return fn_104919ab(0x28, 0x162, g_104cdbf8->v3(&loc0));
}
