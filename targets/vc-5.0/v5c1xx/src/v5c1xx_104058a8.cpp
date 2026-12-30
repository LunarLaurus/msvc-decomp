// 0x104058a8 OPEN flags=/O2 size=100
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char f4; };
extern S1 *g_104c057c;
extern unsigned int g_104c06d8;
extern char g_104c0adc;
int fn_10417f95(int);
int fn_104047e6(int, int);
int fn_10403296(int, int);

void fn_104058a8(void)
{

    if ((g_104c06d8) || (!g_104c057c)) {
        goto L104058c7;
    }
    while (1) {
        if (!(g_104c0adc == g_104c057c->f4)) {
L104058c7:
            return;
        }
        fn_10417f95((int)&g_104c057c);
        fn_10403296(0x2b, fn_104047e6(*(int *)((char *)g_104c057c + 4), 0));
        fn_10417f95((int)&g_104c057c);
        if (!(g_104c057c)) break;
    }
    goto L104058c7;
}
