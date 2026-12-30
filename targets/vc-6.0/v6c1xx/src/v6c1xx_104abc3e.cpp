// 0x104abc3e MATCH flags=/O2 size=76
struct S1;
struct S1 { int f0; int f4; };
extern int g_104d14c8;
extern int g_104d2478;
int fn_1040e455(int, S1 *, int);
int fn_104abbfd(int, int);

int fn_104abc3e(void)
{
    int v0;
    S1 loc0;

    loc0.f0 = 0;
    loc0.f4 = 0;
    v0 = fn_1040e455(g_104d14c8, &loc0, g_104d2478);
    return fn_104abbfd(fn_1040e455(g_104d14c8, &loc0, g_104d2478), v0);
}
