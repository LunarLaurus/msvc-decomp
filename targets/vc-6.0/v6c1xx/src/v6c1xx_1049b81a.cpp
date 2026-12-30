// 0x1049b81a MATCH flags=/O2 size=73
struct S1;
struct S1 { int fn_1049af87(int); };
extern int g_104cab40;
extern int g_104cd91c;
extern char g_104e4838;
extern S1 *g_104e4868;
int fn_1049b022(S1 *, int, int, int);
int fn_1049b7b5(S1 *, int);

void fn_1049b81a(int a, int b, int c)
{
    if (g_104e4838) {
        fn_1049b022(g_104e4868, (int)&g_104cd91c, b, c);
        fn_1049b7b5(g_104e4868, a);
        g_104e4868->fn_1049af87((int)&g_104cab40);
    }
}
