// 0x106239ac OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int fn_10605ef2(void); };
struct S2 { S2 *f0; int f4; };
extern int g_106550a8;
extern S2 *g_106550c8;
extern int g_10659030;
extern int g_1065f39c;
int fn_106239f5(void);
int fn_10610d3c(int);

void fn_106239ac(void)
{
    int v0;

    fn_106239f5();
    g_1065f39c -= 1;
    fn_10610d3c(g_106550c8->f4);
    g_106550c8 = g_106550c8->f0;
    v0 = g_106550a8;
    g_106550a8 -= 1;
    if (!(v0 - 1)) {
        ((S1 *)&g_10659030)->fn_10605ef2();
        return;
    }
}
