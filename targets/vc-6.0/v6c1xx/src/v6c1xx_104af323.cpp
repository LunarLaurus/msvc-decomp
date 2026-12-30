// 0x104af323 MATCH flags=/O2 size=52
extern char g_104d1b84;
extern char g_104d1b85;
int fn_10488c94(int);

void fn_104af323(char a)
{
    if (!g_104d1b85) {
        g_104d1b85 = 1;
        g_104d1b84 = a;
        return;
    }
    if (g_104d1b84 != (a)) {
        fn_10488c94(0x11d);
    }
}
