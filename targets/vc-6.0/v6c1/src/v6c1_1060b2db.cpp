// 0x1060b2db OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1060b2f9(void);
int fn_1060b588(int);
int fn_1060b81f(int, int, int);

int fn_1060b2db(void)
{
    int v1;

    v1 = fn_1060b2f9();
    if (fn_1060b588(0x5b) == 0) {
        while (1) {
            return v1;
L10626d2e:
            v1 = fn_1060b81f(0x5b, fn_1060b2f9(), v1);
            if (fn_1060b588(0x5b)) {
                break;
            }
        }
    }
    goto L10626d2e;
}
