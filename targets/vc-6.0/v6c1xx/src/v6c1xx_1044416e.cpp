// 0x1044416e MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S1 { int fn_10444192(void); };
struct S2 { int fn_10443b3c(void); };
extern int g_104e4508;
extern int g_104e4550;
extern int g_104e4690;

void fn_1044416e(void)
{
    S2 *v0;

    ((S1 *)&g_104e4508)->fn_10444192();
    v0 = (S2 *)&g_104e4550;
    do {
        v0->fn_10443b3c();
        v0 = (S2 *)(v0 + 0x20);
    } while ((int)v0 < ((int)(&g_104e4690)));
}
