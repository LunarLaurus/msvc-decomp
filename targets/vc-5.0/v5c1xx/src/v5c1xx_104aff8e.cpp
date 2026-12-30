// 0x104aff8e MATCH flags=/O2 size=57
extern int g_104ccb48;
extern int g_104ccb4c;
int fn_104918e0(int);

void fn_104aff8e(int a)
{
    if (!g_104ccb4c) {
        g_104ccb4c = 1;
        g_104ccb48 = a;
        return;
    }
    if (g_104ccb48 != a) {
        fn_104918e0(0x11d);
    }
}
