// 0x104785f7 MATCH flags=/O2 size=70
struct S1;
struct S2;
struct S1 { int fn_104011ac(void); };
struct S2 { S2 *f0; int f4; };
extern int g_104d213c;
extern int g_104de318;
extern S2 *g_104de3e0;
extern int g_104e4610;
int fn_1047277c(void);
int fn_1042a0fa(int);

void fn_104785f7(void)
{
    int v0;

    fn_1047277c();
    g_104d213c -= 1;
    fn_1042a0fa(g_104de3e0->f4);
    g_104de3e0 = g_104de3e0->f0;
    v0 = g_104de318;
    g_104de318 -= 1;
    if (!(v0 - 1)) {
        ((S1 *)&g_104e4610)->fn_104011ac();
        return;
    }
}
