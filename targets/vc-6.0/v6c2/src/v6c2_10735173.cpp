// 0x10735173 MATCH flags=/O2 /Gr /Ow size=21
extern int g_107ac735;

int fn_10735173(int p1)
{
    int v2;

    v2 = (p1 * 8 - p1) * 3;
    *(char *)((int)&g_107ac735 + v2 * 4) |= 0x10;
    return v2;
}
