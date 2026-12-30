// 0x10438c86 MATCH flags=/O2 size=67
extern int g_104b9020;
extern int g_104b9028;
extern int g_104ba850;
extern int g_104ba854;
int fn_10438cc9(int, int);

int fn_10438c86(void)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_10438cc9(0x500000, 0x4000);
    g_104ba850 = v0;
    g_104b9020 = v0 + 0x3ffb;
    v1 = fn_10438cc9(0x500000, 0x4000);
    g_104ba854 = v1;
    v2 = v1 + 0x3ffb;
    g_104b9028 = v2;
    return v2;
}
