// 0x10441548 MATCH flags=/O2 size=100
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int fn_104011ac(void); };
struct S2 { S2 *f0; };
struct S3 { S3 *f0; int f4; };
struct S4 { S4 *f0; int f4; };
extern int g_104de318;
extern S2 *g_104de3d8;
extern S3 *g_104de3ec;
extern S4 *g_104de3f4;
extern int g_104e4610;
int fn_104271a1(int, int);
int fn_1042a0fa(int);

void fn_10441548(void)
{
    int v0;

    fn_104271a1(0x3a, g_104de3ec->f4);
    fn_1042a0fa(g_104de3f4->f4);
    g_104de3d8 = g_104de3d8->f0;
    g_104de3ec = g_104de3ec->f0;
    g_104de3f4 = g_104de3f4->f0;
    v0 = g_104de318;
    g_104de318 -= 3;
    if (!(v0 - 3)) {
        ((S1 *)&g_104e4610)->fn_104011ac();
        return;
    }
}
