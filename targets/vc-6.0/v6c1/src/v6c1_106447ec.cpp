// 0x106447ec MATCH flags=/O2 size=42
struct S1;
struct S2;
struct S1 { int f0; int unk4[64]; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(S1 *); };
extern S2 *g_1065e53c;
int fn_106424f2(int, int, int);

int fn_106447ec(void)
{
    S1 loc0;

    return fn_106424f2(0x28, 0x162, g_1065e53c->v3(&loc0));
}
