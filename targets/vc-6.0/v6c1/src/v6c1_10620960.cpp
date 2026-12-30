// 0x10620960 OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065e198;
extern int g_1065e19c;
extern int g_106688b4;
int fn_1062098c(int);

void fn_10620960(void)
{
    fn_1062098c((int)&g_1065e198);
    if (g_1065e19c != g_106688b4) {
        fn_1062098c((int)&g_1065e19c);
    }
    fn_1062098c((int)&g_106688b4);
}
