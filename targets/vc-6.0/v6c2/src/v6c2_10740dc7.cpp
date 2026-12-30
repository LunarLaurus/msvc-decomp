// 0x10740dc7 OPEN flags=/O2 /Gr /Ow size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_1079d724;
int fn_10733501(int, int);
void fn_1078ccee(void);
void fn_1078cdbb(void);
void fn_1078cebb(void);
void fn_1078dac6(void);

void fn_10740dc7(int p1)
{
    if (g_1079d724 == 0) {
        return;
    }
    fn_10733501(0, (int)fn_1078ccee);
    fn_10733501(0, (int)fn_1078cdbb);
    fn_10733501(1, (int)fn_1078cdbb);
    fn_10733501(0, (int)fn_1078cebb);
    fn_10733501(1, (int)fn_1078cebb);
    fn_10733501(0, (int)fn_1078dac6);
}
