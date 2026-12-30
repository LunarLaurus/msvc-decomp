// 0x10431bc8 OPEN flags=/O2 size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104ca538;
extern int g_104d1bc4;
extern int g_104d1bc8;
extern int g_104d1bcc;
extern int g_104dd950;
int fn_10406ad4(void);
int fn_10488dd4(int);
int fn_1045d6d3(int);
int fn_1045508a(int);
int fn_104551a5(int, int);
int fn_104551f6(int);

void fn_10431bc8(void)
{
    int v0;

    if (!fn_10406ad4()) {
        return;
    }
    v0 = g_104d1bc4;
    if ((v0 & 0x800)) {
        fn_10488dd4(0x47);
        return;
    }
    if ((v0 & 0x1000)) {
        fn_1045d6d3(0x39);
        return;
    }
    if ((g_104d1bc8 & 0x40000)) {
        if ((g_104d1bcc & 0x10000)) {
            fn_1045508a((int)&g_104dd950);
            fn_104551a5(g_104dd950, (int)&g_104ca538);
            fn_104551f6(0);
            return;
        }
        fn_10488dd4(0xa);
        return;
    } else {
        fn_10488dd4(4);
        return;
    }
}
