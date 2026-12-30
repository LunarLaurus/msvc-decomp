// 0x1044261d OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10491a45(int);
extern "C" __declspec(dllimport) int realloc(int, int);

int fn_1044261d(int p1, int p2)
{
    int v0;

    v0 = realloc(p1, p2);
    if (v0 == 0) {
        fn_10491a45(0x3c);
    }
    return v0;
}
