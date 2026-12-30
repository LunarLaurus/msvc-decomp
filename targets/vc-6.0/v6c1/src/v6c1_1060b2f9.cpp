// 0x1060b2f9 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1060b317(void);
int fn_1060b588(int);
int fn_1060b81f(int, int, int);

int fn_1060b2f9(void)
{
    int v0;

    v0 = fn_1060b317();
    if (fn_1060b588(0x31) == 0) {
        while (1) {
            return v0;
L10626d52:
            v0 = fn_1060b81f(0x31, fn_1060b317(), v0);
            if (fn_1060b588(0x31)) {
                break;
            }
        }
    }
    goto L10626d52;
}
