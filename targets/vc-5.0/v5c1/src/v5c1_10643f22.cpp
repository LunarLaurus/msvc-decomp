// 0x10643f22 MATCH flags=/O2 size=36
struct S1;
struct S1 { int f0; };
extern S1 *g_1065f5bc;
extern int g_1065f5c0;
extern int g_1065f5c4;

S1 *fn_10643f22(S1 *a)
{
    g_1065f5bc = a;
    a->f0 = 0;
    g_1065f5c0 = -1;
    g_1065f5c4 = 0;
    return a;
}
