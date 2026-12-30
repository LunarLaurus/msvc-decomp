// 0x10410e63 MATCH flags=/O2 size=21
extern int g_104ce104;
extern int g_104ce108;

int fn_10410e63(int a)
{
    int v0;

    v0 = g_104ce104;
    g_104ce108 = v0;
    g_104ce104 = a;
    return v0;
}
