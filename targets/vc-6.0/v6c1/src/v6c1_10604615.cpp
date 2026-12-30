// 0x10604615 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1064258b(int);
extern "C" __declspec(dllimport) int malloc(int);

int fn_10604615(int p1)
{
    int v0;

    v0 = malloc(p1);
    if (!v0) {
        goto L106423d4;
    }
    for (;;) {
        return v0;
L106423d4:
        fn_1064258b(0x3c);
    }
}
