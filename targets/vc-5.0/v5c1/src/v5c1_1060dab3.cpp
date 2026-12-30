// 0x1060dab3 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_1065eefc;
int fn_1060865b(int, int);
int fn_106460fb(int, int);

void fn_1060dab3(int p1, int p2, int p3)
{
    if (g_1065eefc) {
        fn_1060865b(4, p1);
        return;
    }
    fn_106460fb(p2, (int)&p3);
}
