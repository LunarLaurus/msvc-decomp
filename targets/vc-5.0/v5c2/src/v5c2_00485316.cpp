// 0x00485316 MATCH flags=/O2 /Gr /Ow size=16
struct S1;
struct S1 { unsigned char f0; };
extern S1 *g_0049e31c;

char fn_00485316(void)
{
    unsigned char v98;

    v98 = g_0049e31c->f0;
    g_0049e31c = (S1 *)((char *)g_0049e31c + 1);
    return v98;
}
