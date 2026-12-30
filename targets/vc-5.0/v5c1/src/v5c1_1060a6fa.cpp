// 0x1060a6fa OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1060a718(void);
int fn_1060a92f(int);
int fn_1060c340(int, int, int);

int fn_1060a6fa(void)
{
    int v0;

    v0 = fn_1060a718();
    if (fn_1060a92f(0x31) == 0) {
        while (1) {
            return v0;
L10626d52:
            v0 = fn_1060c340(0x31, fn_1060a718(), v0);
            if (fn_1060a92f(0x31)) {
                break;
            }
        }
    }
    goto L10626d52;
}
