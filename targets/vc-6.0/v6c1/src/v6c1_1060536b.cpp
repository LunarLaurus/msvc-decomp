// 0x1060536b MATCH flags=/O2 size=34
extern char g_1065d008[];

int fn_1060536b(int a)
{
    if (g_1065d008[a & 0xff] == 0x1d) {
        return a - 48;
    }
    return (a & 0xdf) - 0x37;
}
