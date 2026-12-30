// 0x106263c6 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065df60;
extern int g_1065df64;
int fn_10604632(int);
int fn_10618ae9(int);
int fn_10617ea7(int, int);
int fn_1064244b(int);

void fn_106263c6(int a)
{
    if (g_1065df64 <= 0) {
        fn_10604632(0x24);
        fn_10618ae9(a);
        fn_10617ea7(0x8d, a);
        g_1065df60++;
        return;
    }
    fn_1064244b(0x2be);
    g_1065df60++;
}
