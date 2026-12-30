// 0x1044cf2c OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1044cf5c(void);
int fn_1044d062(int);
int fn_1044d16e(int, int, int);

int fn_1044cf2c(void)
{
    int v0;

    v0 = fn_1044cf5c();
L1044cf32:
    if (fn_1044d062(0x51)) {
        goto L10457a57;
    }
    if (fn_1044d062(0x46)) {
        goto L10457a6d;
    }
    return v0;
L10457a57:
    v0 = fn_1044d16e(0x51, v0, fn_1044cf5c());
    goto L1044cf32;
L10457a6d:
    v0 = fn_1044d16e(0x46, v0, fn_1044cf5c());
    goto L1044cf32;
}
