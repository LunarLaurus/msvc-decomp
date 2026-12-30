// 0x1041a73d MATCH flags=/O2 size=71
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_104de3dc;
int fn_10428d1d(int, int);
int fn_104271a1(int, int);
int fn_1042b3a6(int, int);

void fn_1041a73d(int a)
{
    fn_104271a1(0x2a, fn_10428d1d(a, 0));
    fn_1042b3a6((int)&g_104de3dc, 4);
    g_104de3dc->f4 = a;
    fn_1042b3a6((int)&g_104de3dc, 4);
    g_104de3dc->f4 = 1;
}
