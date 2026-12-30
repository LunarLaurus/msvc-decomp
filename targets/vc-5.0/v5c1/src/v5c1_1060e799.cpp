// 0x1060e799 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_10646223(int);
extern "C" __declspec(dllimport) int malloc(int);

int fn_1060e799(int p1)
{
    int v0;

    if (!(v0 = malloc(p1))) {
        fn_10646223(0x3c);
    }
    return v0;
}
