// 0x10429d04 OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char f4; };
extern char g_104de28d;
extern char g_104de338;
extern S1 *g_104de3dc;
int fn_1042c341(int);
int fn_10428d1d(int, int);
int fn_104271a1(int, int);

void fn_10429d04(void)
{

    if ((g_104de338) || (!g_104de3dc)) {
        goto L10429d23;
    }
    while (1) {
        if (!(g_104de28d == g_104de3dc->f4)) {
L10429d23:
            return;
        }
        fn_1042c341((int)&g_104de3dc);
        fn_104271a1(0x2b, fn_10428d1d(*(int *)((char *)g_104de3dc + 4), 0));
        fn_1042c341((int)&g_104de3dc);
        if (!(g_104de3dc)) break;
    }
    goto L10429d23;
}
