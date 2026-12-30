// 0x10483952 MATCH flags=/O2 size=65
extern int g_104cc394;
int fn_10483993(int, int, int, int);

void fn_10483952(int a, int b, int c)
{
    int v0;

    v0 = g_104cc394;
    fn_10483993(1, a, b, c);
    g_104cc394 = v0;
    fn_10483993(2, a, b, c);
    g_104cc394 = v0;
}
