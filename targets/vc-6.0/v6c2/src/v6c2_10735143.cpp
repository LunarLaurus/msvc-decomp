// 0x10735143 MATCH flags=/O2 /Gr /Ow size=48
extern int g_1079d6ec[];
extern unsigned int g_107ac730;
extern int g_107ac764;
int fn_10735173(int);

short fn_10735143(int p1, int p2)
{
    g_1079d6ec[p1] = p2;
    fn_10735173(p1);
    *(int *)((int)&g_107ac764 + (p1 * 8 - p1) * 3 * 4) = 0x1000000;
    return (p1 * 8 - p1) * 3 * 4 + (int)&g_107ac730;
}
