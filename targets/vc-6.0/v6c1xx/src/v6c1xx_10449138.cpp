// 0x10449138 MATCH flags=/O2 size=71
struct S1;
struct S2;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int f4; };
extern S1 *g_104de3d8;
extern S2 *g_104de3ec;
extern int g_104de3f4;
int fn_10441477(int, int);
int fn_1042a0fa(int);

int fn_10449138(void)
{
    fn_10441477((int)&g_104de3d8, 8);
    fn_10441477((int)&g_104de3ec, 0xc);
    fn_10441477((int)&g_104de3f4, 0xb);
    g_104de3d8->f4 = g_104de3ec->f4;
    return fn_1042a0fa(g_104de3ec->f4);
}
