// 0x10478512 MATCH flags=/O2 size=79
extern int g_104d2140;
extern int g_104d2144;
int fn_10488c94(int);
int fn_1040d56f(int);
int fn_10428ea5(int);
int fn_104271a1(int, int);

void fn_10478512(int a)
{
    if (g_104d2144 > 0) {
        fn_10488c94(0x2be);
        g_104d2140++;
        return;
    }
    fn_1040d56f(0x24);
    fn_10428ea5(a);
    fn_104271a1(0x8d, a);
    g_104d2140++;
}
