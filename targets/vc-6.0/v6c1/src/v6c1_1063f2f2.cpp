// 0x1063f2f2 MATCH flags=/O2 size=36
struct S1;
struct S1 { int f0; };
extern S1 *g_1065e1ac;
extern int g_1065e1b0;
extern int g_1065e1b4;

S1 *fn_1063f2f2(S1 *a)
{
    g_1065e1ac = a;
    a->f0 = 0;
    g_1065e1b0 = -1;
    g_1065e1b4 = 0;
    return a;
}
