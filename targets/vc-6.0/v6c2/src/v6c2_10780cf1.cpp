// 0x10780cf1 MATCH flags=/O2 /Gr /Ow size=18
struct S1;
struct S1 { int f0; };
extern S1 *g_10799654;

unsigned int fn_10780cf1(void)
{
    int v93;

    v93 = g_10799654->f0;
    g_10799654 = (S1 *)((char *)g_10799654 + 4);
    return v93;
}
