// 0x104a3b21 MATCH flags=/O2 size=19
extern int g_104e4934;

int fn_104a3b21(int a)
{
    int v0;
    int v1;

    v0 = g_104e4934;
    if (!v0) {
        g_104e4934 = a;
        v1 = a;
    } else {
        v1 = v0;
    }
    return v1;
}
