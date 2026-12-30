// 0x00403cb2 MATCH flags=/O2 /Gr /Ow size=28
extern int g_0048f88c;

int fn_00403cb2(int a)
{
    return (((int *)g_0048f88c)[(unsigned int)a >> 5] + (((a & 0x1f) * 5) << 4)) + 0xc;
}
