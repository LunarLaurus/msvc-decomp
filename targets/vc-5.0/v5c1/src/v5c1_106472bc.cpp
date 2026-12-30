// 0x106472bc MATCH flags=/O2 size=45
struct S1;
struct S2;
struct S1 { int f0; int unk4[64]; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S1 *); };
extern S2 *g_1065f948;
int fn_10646189(int, int, int);

int fn_106472bc(void)
{
    S1 loc0;

    return fn_10646189(0x28, 0x162, g_1065f948->v3(&loc0));
}
