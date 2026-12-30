// 0x1044cf5c OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1044cf9e(void);
int fn_1044d062(int);
int fn_1044d16e(int, int, int);

int fn_1044cf5c(void)
{
    int v0;

    v0 = fn_1044cf9e();
L1044cf62:
    if (fn_1044d062(0x4a)) {
        goto L10457a83;
    }
    if (fn_1044d062(0x39)) {
        goto L10457a99;
    }
    if (fn_1044d062(0x48)) {
        goto L10457aaf;
    }
    return v0;
L10457a83:
    v0 = fn_1044d16e(0x4a, v0, fn_1044cf9e());
    goto L1044cf62;
L10457a99:
    v0 = fn_1044d16e(0x39, v0, fn_1044cf9e());
    goto L1044cf62;
L10457aaf:
    v0 = fn_1044d16e(0x48, v0, fn_1044cf9e());
    goto L1044cf62;
}
