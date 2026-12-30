// 0x10450717 OPEN flags=/O2 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cc670;
extern int g_104cc67c;
extern int g_104cd138;
int fn_10411b98(int);
int fn_1045056f(int);
int fn_104505f9(int, int, int, int, int, int);

int fn_10450717(int a, int b, int c, int d)
{
    int v0;
    int v1;

    if (g_104cd138) {
        v0 = g_104cc67c;
    } else {
        v0 = g_104cc670;
    }
    v1 = fn_10411b98(v0);
    return fn_104505f9(a, b, c, fn_1045056f(d), 0, v1);
}
