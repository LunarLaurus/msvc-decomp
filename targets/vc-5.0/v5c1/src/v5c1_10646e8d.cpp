// 0x10646e8d MATCH flags=/O2 size=32
struct S1;
struct S1 { int fn_1064d5ba(int); };
extern int g_10658f68;

int fn_10646e8d(int a)
{
    ((S1 *)&g_10658f68)->fn_1064d5ba(a);
    return ((S1 *)&g_10658f68)->fn_1064d5ba(a + 4);
}
