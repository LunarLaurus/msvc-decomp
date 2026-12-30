// 0x1060b3f5 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1060b434(void);
int fn_1060b588(int);
int fn_1060b81f(int, int, int);

int fn_1060b3f5(void)
{
    int v0;

    v0 = fn_1060b434();
    if (!fn_1060b588(0x58)) {
        if (!fn_1060b588(0x43)) {
            return v0;
        }
        return fn_1060b81f(0x43, v0, fn_1060b434());
    } else {
        return fn_1060b81f(0x58, v0, fn_1060b434());
    }
}
