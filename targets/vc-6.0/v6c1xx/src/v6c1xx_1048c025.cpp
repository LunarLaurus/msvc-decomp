// 0x1048c025 MATCH flags=/O2 size=42
struct S1;
struct S2;
struct S1 { int f0; int unk4[64]; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S1 *); };
extern S2 *g_104d27ec;
int fn_10488d3b(int, int, int);

int fn_1048c025(void)
{
    S1 loc0;

    return fn_10488d3b(0x28, 0x162, g_104d27ec->v3(&loc0));
}
