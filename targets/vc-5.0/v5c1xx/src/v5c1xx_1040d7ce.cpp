// 0x1040d7ce MATCH flags=/O2 size=37
extern int g_104bf6f4;
extern int g_104bf700;
extern int g_104bf778;
int fn_10421a97(int);

unsigned short fn_1040d7ce(void)
{
    return *(char *)((int)&g_104bf700 + g_104bf6f4 * 2) & 1 ? g_104bf6f4 * 5 * 8 + (int)&g_104bf778 : fn_10421a97(0);
}
