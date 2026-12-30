// 0x00431aed MATCH flags=/O2 /Gr /Ow size=31
extern int g_004930e0;
extern int g_004930e8;

int fn_00431aed(int p1, int p2)
{
    return *(int *)((int)&g_004930e8 + p1 * 3 * 4) < *(short *)((int)&g_004930e0 + p1 * 3 * 4);
}
