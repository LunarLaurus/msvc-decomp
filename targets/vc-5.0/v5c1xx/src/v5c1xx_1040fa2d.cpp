// 0x1040fa2d MATCH flags=/O2 size=34
extern char g_104cc008[];

int fn_1040fa2d(int a)
{
    if (g_104cc008[a & 0xff] == 0x1d) {
        return a - 48;
    }
    return (a & 0xdf) - 0x37;
}
