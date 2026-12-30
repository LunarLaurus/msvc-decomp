// 0x10434bfe MATCH flags=/O2 size=25
extern char g_104d1bb8;
extern char g_104e4990;

char fn_10434bfe(void)
{
    char v0;
    char v1;

    v0 = g_104d1bb8;
    v1 = !v0;
    g_104e4990 |= v1;
    return v1;
}
