// 0x1044427d OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d2448;
extern int g_104d244c;
extern int g_104dd950;
int fn_104442b4(int);

void fn_1044427d(void)
{
    fn_104442b4((int)&g_104d2448);
    if (g_104d244c != g_104dd950) {
        fn_104442b4((int)&g_104d244c);
    }
    fn_104442b4((int)&g_104dd950);
}
