// 0x1045bd7a MATCH flags=/O2 size=26
struct S1;
struct S1 { int f0; };
extern int g_104d122c;
int fn_10464e7b(int, S1 *);

int fn_1045bd7a(void)
{
    S1 loc0;

    fn_10464e7b(g_104d122c, &loc0);
    return loc0.f0;
}
