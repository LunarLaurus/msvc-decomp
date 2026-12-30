// 0x10646c33 MATCH flags=/O2 size=35
struct S1;
struct S1 { int fn_1064d5ba(int); };
extern int g_10658f68;

int fn_10646c33(int a)
{
    ((S1 *)&g_10658f68)->fn_1064d5ba(a + 4);
    return ((S1 *)&g_10658f68)->fn_1064d5ba(a + 8);
}
