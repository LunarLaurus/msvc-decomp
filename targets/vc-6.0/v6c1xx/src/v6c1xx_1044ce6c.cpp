// 0x1044ce6c OPEN flags=/O2 size=144
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1044cefc(void);
int fn_1044d062(int);
int fn_1044d16e(int, int, int);

int fn_1044ce6c(void)
{
    int v0;

    v0 = fn_1044cefc();
    if (!fn_1044d062(0x44)) {
        if (!fn_1044d062(0x3e)) {
            if (!fn_1044d062(0x45)) {
                if (!fn_1044d062(0x3f)) {
                    return v0;
                }
                return fn_1044d16e(0x3f, v0, fn_1044cefc());
            } else {
                return fn_1044d16e(0x45, v0, fn_1044cefc());
            }
        } else {
            return fn_1044d16e(0x3e, v0, fn_1044cefc());
        }
    } else {
        return fn_1044d16e(0x44, v0, fn_1044cefc());
    }
}
