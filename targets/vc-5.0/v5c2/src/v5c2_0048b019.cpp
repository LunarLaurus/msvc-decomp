// 0x0048b019 MATCH flags=/O2 /Gr /Ow size=20
struct S1;
struct S1 { int f0; };
extern S1 *g_0049e4c4;
extern int g_0049e4c8;

int fn_0048b019(S1 *a)
{
    int v0;

    g_0049e4c4 = a;
    v0 = ((int (*)(int))a->f0)(2);
    g_0049e4c8 = v0;
    return v0;
}
