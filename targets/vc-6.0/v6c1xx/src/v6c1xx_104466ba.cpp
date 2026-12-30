// 0x104466ba MATCH flags=/O2 size=36
extern int g_104d1d44;
extern char g_104d1d48;
extern int g_104dd97c;

char fn_104466ba(void)
{
    int v0;

    g_104dd97c = v0 = 1 << g_104d1d44;
    if (g_104d1d48) {
        g_104dd97c = v0 |= 0x80;
    }
    return v0;
}
