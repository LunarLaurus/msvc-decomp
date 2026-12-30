// 0x1044f584 MATCH flags=/O2 size=27
struct S1;
struct S1 { int fn_1044f59f(void); };
extern S1 *g_104d1534;
extern int g_104d2190;

int fn_1044f584(void)
{
    int v0;
    int v1;
    int v2;

    g_104d1534->fn_1044f59f();
    v0 = g_104d2190;
    if (v0 > 0) {
        v1 = v0 - 1;
        g_104d2190 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return v2;
}
