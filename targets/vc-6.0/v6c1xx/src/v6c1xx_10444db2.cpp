// 0x10444db2 MATCH flags=/O2 size=64
extern int g_104d4668;
extern int g_104d466c;
extern int g_104d4670;
extern int g_104d4674;
int fn_10444df2(int, int);

int fn_10444db2(void)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_10444df2(0x500000, 0x4000);
    g_104d4674 = v0;
    g_104d4670 = v0 + 0x3ffb;
    v1 = fn_10444df2(0x500000, 0x4000);
    g_104d466c = v1;
    v2 = v1 + 0x3ffb;
    g_104d4668 = v2;
    return v2;
}
