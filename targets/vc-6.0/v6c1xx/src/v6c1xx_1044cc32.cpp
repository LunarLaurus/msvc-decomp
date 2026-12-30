// 0x1044cc32 OPEN flags=/O2 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d1680;
extern int g_104d168c;
extern char g_104d1d59;
int fn_10411b2b(int);
int fn_1044cad5(int);
int fn_1044cb40(int, int, int, int, int, int);

int fn_1044cc32(int a, int b, int c, int d)
{
    int v0;
    int v1;

    if (g_104d1d59) {
        v0 = g_104d168c;
    } else {
        v0 = g_104d1680;
    }
    v1 = fn_10411b2b(v0);
    return fn_1044cb40(a, b, c, fn_1044cad5(d), 0, v1);
}
