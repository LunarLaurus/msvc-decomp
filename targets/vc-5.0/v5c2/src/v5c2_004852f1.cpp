// 0x004852f1 MATCH flags=/O2 /Gr /Ow size=18
struct S1;
struct S1 { int f0; };
extern S1 *g_0049e31c;

unsigned int fn_004852f1(void)
{
    int v93;

    v93 = g_0049e31c->f0;
    g_0049e31c = (S1 *)((char *)g_0049e31c + 4);
    return v93;
}
