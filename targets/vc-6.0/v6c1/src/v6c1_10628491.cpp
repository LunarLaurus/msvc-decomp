// 0x10628491 MATCH flags=/O2 size=26
struct S1;
struct S1 { int f0; };
extern int g_1065d224;
int fn_1063012f(int, S1 *);

int fn_10628491(void)
{
    S1 loc0;

    fn_1063012f(g_1065d224, &loc0);
    return loc0.f0;
}
