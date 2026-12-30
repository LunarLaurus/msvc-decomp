// 0x1060b2a1 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1060b2db(void);
int fn_1060b588(int);
int fn_1060b81f(int, int, int);

int fn_1060b2a1(void)
{
    int v1;

    v1 = fn_1060b2db();
    while (fn_1060b588(0x4d) != 0) {
        v1 = fn_1060b81f(0x4d, fn_1060b2db(), v1);
    }
    return v1;
}
