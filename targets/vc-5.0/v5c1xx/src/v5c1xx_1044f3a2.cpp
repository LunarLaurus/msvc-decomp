// 0x1044f3a2 MATCH flags=/O2 size=36
struct S1;
struct S1 { int f0; };
extern S1 *g_104cd86c;
extern int g_104cd870;
extern int g_104cd874;

S1 *fn_1044f3a2(S1 *a)
{
    g_104cd86c = a;
    a->f0 = 0;
    g_104cd870 = -1;
    g_104cd874 = 0;
    return a;
}
