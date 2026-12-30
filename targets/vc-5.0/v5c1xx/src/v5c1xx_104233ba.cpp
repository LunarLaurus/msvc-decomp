// 0x104233ba OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10491a45(int);
extern "C" __declspec(dllimport) int malloc(int);

int fn_104233ba(int p1)
{
    int v0;

    if (!(v0 = malloc(p1))) {
        fn_10491a45(0x3c);
    }
    return v0;
}
