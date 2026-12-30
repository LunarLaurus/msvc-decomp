// 0x1064e344 MATCH flags=/O2 size=49
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern S1 *g_1065e9a4;
extern short g_1065f388;
int fn_106258c6(S1 *);

int fn_1064e344(void)
{
    short v0;
    int v1;

    v0 = g_1065f388;
    g_1065f388 = 2;
    v1 = fn_106258c6(g_1065e9a4);
    g_1065e9a4->f8 = v1;
    g_1065f388 = v0;
    return v1;
}
