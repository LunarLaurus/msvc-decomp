// 0x1043a72d OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10488dd4(int);
extern "C" __declspec(dllimport) int realloc(int, int);

int fn_1043a72d(int p1, int p2)
{
    int v0;

    if (!(v0 = realloc(p1, p2))) {
        goto L10488bbf;
    }
    for (;;) {
        return v0;
L10488bbf:
        fn_10488dd4(0x3c);
    }
}
