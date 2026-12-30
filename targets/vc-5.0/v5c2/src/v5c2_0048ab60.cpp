// 0x0048ab60 MATCH flags=/O2 /Gr /Ow size=33
extern int g_00493148;
int fn_0043233e(int, int, int);

void fn_0048ab60(int a)
{
    int v0;

    v0 = g_00493148;
    if (v0) {
        fn_0043233e(v0, a, 0x2000);
    }
    g_00493148 = a;
}
