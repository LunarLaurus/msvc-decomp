// 0x00485303 MATCH flags=/O2 /Gr /Ow size=19
struct S1;
struct S1 { short f0; };
extern S1 *g_0049e31c;

short fn_00485303(void)
{
    short v83;

    v83 = g_0049e31c->f0;
    g_0049e31c = (S1 *)((char *)g_0049e31c + 2);
    return v83;
}
