// 0x104011d8 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10488dd4(int);
extern "C" __declspec(dllimport) int malloc(int);

int fn_104011d8(int p1)
{
    int v0;

    v0 = malloc(p1);
    if (!v0) {
        goto L10488bce;
    }
    for (;;) {
        return v0;
L10488bce:
        fn_10488dd4(0x3c);
    }
}
