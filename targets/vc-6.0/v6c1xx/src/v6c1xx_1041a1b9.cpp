// 0x1041a1b9 MATCH flags=/O2 size=17
struct S1;
struct S1 { int fn_1041a1ca(int); };
extern S1 *g_104d1230;

int fn_1041a1b9(int a)
{
    return g_104d1230->fn_1041a1ca(a);
}
