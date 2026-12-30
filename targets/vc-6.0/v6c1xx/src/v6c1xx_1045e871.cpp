// 0x1045e871 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10430e0c(int);
int fn_1044e265(void);
int fn_1044e50f(void);

int fn_1045e871(int p1)
{
    int v1;

    if (fn_10430e0c(0x76) == 0) {
        return 0;
    }
    if ((char)p1 == 1) {
        v1 = fn_1044e50f();
L1045e88f:
        if (v1 == 0) {
            return 0;
        }
        return fn_10430e0c(0x7e) != 0 ? v1 : 0;
    }
    v1 = (char)p1 != 7 ? fn_10430e0c(p1) : fn_1044e265();
    goto L1045e88f;
}
