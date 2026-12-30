// 0x10607c3c OPEN flags=/O2 size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065a090;
extern int g_1065da14;
extern int g_1065da18;
extern int g_1065da1c;
extern int g_106688b4;
int fn_10602a8e(void);
int fn_1064258b(int);
int fn_10629f42(int);
int fn_10633656(int);
int fn_10633a43(int, int);
int fn_106286eb(int);

void fn_10607c3c(void)
{
    int v0;

    if (!fn_10602a8e()) {
        return;
    }
    v0 = g_1065da14;
    if ((v0 & 0x800)) {
        fn_1064258b(0x47);
        return;
    }
    if ((v0 & 0x1000)) {
        fn_10629f42(0x39);
        return;
    }
    if ((g_1065da18 & 0x40000)) {
        if ((g_1065da1c & 0x10000)) {
            fn_10633656((int)&g_106688b4);
            fn_10633a43(g_106688b4, (int)&g_1065a090);
            fn_106286eb(0);
            return;
        }
        fn_1064258b(0xa);
        return;
    } else {
        fn_1064258b(4);
        return;
    }
}
