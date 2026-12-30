// 0x104a3128 OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c6cb0;

int fn_104a3128(short a)
{
    if ((a) != 8) {
        goto L104a313f;
    }
    if (g_104c6cb0) {
        goto L104a313f;
    }
    return 1;
L104a313f:
    return 0;
}
