// 0x1044e6b3 MATCH flags=/O2 size=15
struct S1;
struct S1 { int f0; };
extern S1 *g_104d121c;

int fn_1044e6b3(void)
{
    return g_104d121c->f0 == (-2);
}
