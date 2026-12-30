// 0x1060a69f OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1060a6dc(void);
int fn_1060a92f(int);
int fn_1060c340(int, int, int);

int fn_1060a69f(void)
{
    int v1;

    v1 = fn_1060a6dc();
    while (fn_1060a92f(0x4d) != 0) {
        v1 = fn_1060c340(0x4d, fn_1060a6dc(), v1);
    }
    return v1;
}
