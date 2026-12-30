// 0x104a2436 MATCH flags=/O2 size=76
struct S1;
struct S1 { int fn_104a1ce9(int); };
extern int g_104c6c80;
extern S1 *g_104c6cb4;
extern int g_104db040;
extern int g_104dba34;
int fn_104a1d86(S1 *, int, int, int);
int fn_104a23d1(S1 *, int);

void fn_104a2436(int a, int b, int c)
{
    if (g_104c6c80) {
        fn_104a1d86(g_104c6cb4, (int)&g_104dba34, b, c);
        fn_104a23d1(g_104c6cb4, a);
        g_104c6cb4->fn_104a1ce9((int)&g_104db040);
    }
}
