// 0x00452bb7 MATCH flags=/O2 /Gr /Ow size=34
struct S1;
struct S1 { int f0; };
extern S1 *g_00499728;
extern int g_0049972c;

int fn_00452bb7(void)
{
    int v0;
    int v1;
    S1 *v2;
    S1 *v3;

    v0 = g_0049972c;
    v1 = v0 - 1;
    g_0049972c = v1;
    if (v1 > 0) {
        v2 = g_00499728;
        v3 = (S1 *)((int)v2 + 4);
        g_00499728 = v3;
        return v3->f0;
    }
    return 0;
}
