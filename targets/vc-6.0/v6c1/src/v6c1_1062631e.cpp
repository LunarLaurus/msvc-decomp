// 0x1062631e OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int fn_10605529(void); };
struct S2 { S2 *f0; int f4; };
extern int g_1065df5c;
extern int g_10669244;
extern S2 *g_10669308;
extern int g_1066da94;
int fn_10626367(void);
int fn_10618fdc(int);

void fn_1062631e(void)
{
    int v0;

    fn_10626367();
    g_1065df5c -= 1;
    fn_10618fdc(g_10669308->f4);
    g_10669308 = g_10669308->f0;
    v0 = g_10669244;
    g_10669244 -= 1;
    if (!(v0 - 1)) {
        ((S1 *)&g_1066da94)->fn_10605529();
        return;
    }
}
