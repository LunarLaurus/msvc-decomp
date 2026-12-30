// 0x1044bed2 MATCH flags=/O2 size=54
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_104de3d8;
extern int g_104de3ec;
extern int g_104de3f4;
int fn_10441477(int, int);
int fn_1042a0fa(int);

int fn_1044bed2(void)
{
    fn_10441477((int)&g_104de3d8, 5);
    fn_10441477((int)&g_104de3ec, 7);
    fn_10441477((int)&g_104de3f4, 6);
    return fn_1042a0fa(g_104de3d8->f4);
}
