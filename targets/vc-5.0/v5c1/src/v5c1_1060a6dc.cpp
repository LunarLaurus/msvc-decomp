// 0x1060a6dc OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1060a6fa(void);
int fn_1060a92f(int);
int fn_1060c340(int, int, int);

int fn_1060a6dc(void)
{
    int v1;

    v1 = fn_1060a6fa();
    if (fn_1060a92f(0x5b) == 0) {
        while (1) {
            return v1;
L10626d2e:
            v1 = fn_1060c340(0x5b, fn_1060a6fa(), v1);
            if (fn_1060a92f(0x5b)) {
                break;
            }
        }
    }
    goto L10626d2e;
}
