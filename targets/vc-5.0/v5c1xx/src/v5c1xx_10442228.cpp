// 0x10442228 OPEN flags=/O2 size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c13cc;
extern int g_104ccf74;
extern int g_104ccf78;
extern int g_104ccf7c;
extern int g_104d9da4;
int fn_1041d5f8(void);
int fn_10480ab5(int);
int fn_10491a45(int);
int fn_10448ea9(int);
int fn_10449393(int, int);
int fn_104493e7(int);

void fn_10442228(void)
{

    if (!fn_1041d5f8()) {
        return;
    }
    if ((g_104ccf74 & 0x800)) {
        fn_10491a45(0x47);
        return;
    }
    if ((g_104ccf74 & 0x1000)) {
        fn_10480ab5(0x39);
        return;
    }
    if ((g_104ccf78 & 0x40000)) {
        if ((g_104ccf7c & 0x10000)) {
            fn_10448ea9((int)&g_104c13cc);
            fn_10449393(g_104c13cc, (int)&g_104d9da4);
            fn_104493e7(0);
            return;
        }
        fn_10491a45(0xa);
        return;
    }
    fn_10491a45(4);
}
