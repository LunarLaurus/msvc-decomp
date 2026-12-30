// 0x1063c37e MATCH flags=/O2 size=27
struct S1;
struct S1 { int f0; };
extern int g_1065e228;
int fn_1063ec1a(int, S1 *);

int fn_1063c37e(void)
{
    S1 loc0;

    fn_1063ec1a(g_1065e228, &loc0);
    return loc0.f0;
}
