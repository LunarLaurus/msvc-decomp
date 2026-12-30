// 0x10606f30 MATCH flags=/O2 size=34
extern char g_1065e008[];

int fn_10606f30(int a)
{
    if (g_1065e008[a & 0xff] == 0x1d) {
        return a - 48;
    }
    return (a & 0xdf) - 0x37;
}
