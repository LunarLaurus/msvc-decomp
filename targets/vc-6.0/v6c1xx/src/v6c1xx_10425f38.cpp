// 0x10425f38 OPEN flags=/O2 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104d2c70;
extern int g_104d2c80;
extern S1 *g_104e4930;
extern int g_104e4938;
extern int g_104e4944;
extern int g_104e4948;
int fn_1042c341(int);

void fn_10425f38(void)
{
    g_104d2c70--;
    if (g_104e4938) {
        g_104e4948 = g_104e4944;
        g_104d2c80 = g_104e4930->f4;
        fn_1042c341((int)&g_104e4930);
        g_104e4938 = 0;
    }
}
