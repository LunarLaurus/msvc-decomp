// 0x1048066f MATCH flags=/O2 size=27
struct S1;
struct S1 { int f0; };
extern int g_104cc230;
int fn_10485ab9(int, S1 *);

int fn_1048066f(void)
{
    S1 loc0;

    fn_10485ab9(g_104cc230, &loc0);
    return loc0.f0;
}
