// 0x104320b7 MATCH flags=/O2 size=17
struct S1;
struct S1 { int fn_104320c8(int); };
extern S1 *g_104b901c;

int fn_104320b7(int a)
{
    return g_104b901c->fn_104320c8(a);
}
