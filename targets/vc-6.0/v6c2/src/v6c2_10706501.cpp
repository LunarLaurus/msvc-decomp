// 0x10706501 MATCH flags=/O2 /Gr /Ow size=34
extern int g_1079bc58;

int fn_10706501(unsigned int p1)
{
    return ((int *)g_1079bc58)[p1 >> 5] + (8 * (p1 & 0x1f) - (p1 & 0x1f)) * 3 * 4 + 0xc;
}
