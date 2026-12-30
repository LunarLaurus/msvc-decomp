// 0x1060b365 OPEN flags=/O2 size=144
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1060b3f5(void);
int fn_1060b588(int);
int fn_1060b81f(int, int, int);

int fn_1060b365(void)
{
    int v0;

    v0 = fn_1060b3f5();
    if (!fn_1060b588(0x44)) {
        if (!fn_1060b588(0x3e)) {
            if (!fn_1060b588(0x45)) {
                if (!fn_1060b588(0x3f)) {
                    return v0;
                }
                return fn_1060b81f(0x3f, v0, fn_1060b3f5());
            } else {
                return fn_1060b81f(0x45, v0, fn_1060b3f5());
            }
        } else {
            return fn_1060b81f(0x3e, v0, fn_1060b3f5());
        }
    } else {
        return fn_1060b81f(0x44, v0, fn_1060b3f5());
    }
}
