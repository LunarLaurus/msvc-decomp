// 0x1040db78 OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c06d8;
extern int g_104c0824;
int fn_1040dba7(void);
int fn_10491a45(int);

int fn_1040db78(void)
{
    int v0;

    if (!g_104c06d8) {
        if (!g_104c0824) {
            v0 = fn_1040dba7();
            if (!v0) {
                return 0;
            }
            if (v0 != 0x7d0) {
                return 1;
            }
            fn_10491a45(0xca);
            return 0;
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}
