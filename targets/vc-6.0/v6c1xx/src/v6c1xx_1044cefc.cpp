// 0x1044cefc OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1044cf2c(void);
int fn_1044d062(int);
int fn_1044d16e(int, int, int);

int fn_1044cefc(void)
{
    int v0;

    v0 = fn_1044cf2c();
    if (!fn_1044d062(0x58)) {
        if (!fn_1044d062(0x43)) {
            return v0;
        }
        return fn_1044d16e(0x43, v0, fn_1044cf2c());
    } else {
        return fn_1044d16e(0x58, v0, fn_1044cf2c());
    }
}
