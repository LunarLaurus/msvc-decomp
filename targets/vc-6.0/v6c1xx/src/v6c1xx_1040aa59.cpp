// 0x1040aa59 MATCH flags=/O2 size=34
extern char g_104d1008[];

int fn_1040aa59(int a)
{
    if (g_104d1008[a & 0xff] == 0x1d) {
        return a - 48;
    }
    return (a & 0xdf) - 0x37;
}
