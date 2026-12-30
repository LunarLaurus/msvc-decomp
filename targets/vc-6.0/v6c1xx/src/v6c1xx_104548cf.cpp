// 0x104548cf MATCH flags=/O2 size=36
struct S1;
struct S1 { int f0; };
extern S1 *g_104d245c;
extern int g_104d2460;
extern int g_104d2464;

S1 *fn_104548cf(S1 *a)
{
    g_104d245c = a;
    a->f0 = 0;
    g_104d2460 = -1;
    g_104d2464 = 0;
    return a;
}
