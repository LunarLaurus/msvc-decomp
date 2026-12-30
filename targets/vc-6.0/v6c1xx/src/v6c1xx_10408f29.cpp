// 0x10408f29 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_104de338;
extern int g_104de3d0;
int fn_10408f47(void);
int fn_10488dd4(int);

char fn_10408f29(void)
{
    int v0;

    if (!g_104de338) {
        if (!g_104de3d0) {
            v0 = fn_10408f47();
            if (!v0) {
                return 0;
            }
            if (v0 != 0x7d0) {
                return 1;
            }
            fn_10488dd4(0xca);
            return 0;
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}
