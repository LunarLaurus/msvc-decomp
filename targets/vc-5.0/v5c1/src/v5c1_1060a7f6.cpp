// 0x1060a7f6 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1060a835(void);
int fn_1060a92f(int);
int fn_1060c340(int, int, int);

int fn_1060a7f6(void)
{
    int v0;

    v0 = fn_1060a835();
    if (!fn_1060a92f(0x58)) {
        if (!fn_1060a92f(0x43)) {
            return v0;
        }
        return fn_1060c340(0x43, v0, fn_1060a835());
    } else {
        return fn_1060c340(0x58, v0, fn_1060a835());
    }
}
