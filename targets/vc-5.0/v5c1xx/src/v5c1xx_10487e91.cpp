// 0x10487e91 MATCH flags=/O2 size=21
extern unsigned char g_104cd088;

unsigned char fn_10487e91(void)
{
    int v4;
    unsigned char v0;
    char v3;

    v4 = (0xff == (v0 = g_104cd088)) + 1;
    g_104cd088 = v3 = v0 + v4;
    return v3;
}
