// 0x1060a766 OPEN flags=/O2 size=144
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1060a7f6(void);
int fn_1060a92f(int);
int fn_1060c340(int, int, int);

int fn_1060a766(void)
{
    int v0;

    v0 = fn_1060a7f6();
    if (!fn_1060a92f(0x44)) {
        if (!fn_1060a92f(0x3e)) {
            if (!fn_1060a92f(0x45)) {
                if (!fn_1060a92f(0x3f)) {
                    return v0;
                }
                return fn_1060c340(0x3f, v0, fn_1060a7f6());
            } else {
                return fn_1060c340(0x45, v0, fn_1060a7f6());
            }
        } else {
            return fn_1060c340(0x3e, v0, fn_1060a7f6());
        }
    } else {
        return fn_1060c340(0x44, v0, fn_1060a7f6());
    }
}
