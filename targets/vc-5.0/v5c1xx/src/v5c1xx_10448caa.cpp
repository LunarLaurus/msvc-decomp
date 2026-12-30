// 0x10448caa OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104cd094;
int fn_1042088a(int, int);
int fn_1049191d(int, int);

void fn_10448caa(int p1, int p2, int p3)
{
    if (g_104cd094) {
        fn_1042088a(4, p1);
        return;
    }
    fn_1049191d(p2, (int)&p3);
}
