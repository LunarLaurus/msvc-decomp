// 0x10623625 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1066eacc;
int fn_1062365b(void);
int fn_10623683(void);
int fn_1064244b(int);
int fn_106238b6(void);
int fn_10623bbb(void);
int fn_10604632(int);

void fn_10623625(void)
{
    if (!fn_1062365b()) {
        goto L1065084b;
    }
    if (g_1066eacc <= 0) {
        goto L10623648;
    }
    if (!fn_10623683()) {
        goto L10650859;
    }
L10623648:
    fn_106238b6();
    fn_10623bbb();
    fn_10604632(0x16);
    return;
L1065084b:
    fn_1064244b(0x19e);
    return;
L10650859:
    fn_1064244b(0x19f);
}
