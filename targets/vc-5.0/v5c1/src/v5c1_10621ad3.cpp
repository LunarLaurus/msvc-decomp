// 0x10621ad3 OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_10654c88;

int fn_10621ad3(int a, int b)
{
    int v0;

    if (!g_10654c88) {
        v0 = b ^ a;
        if (!(((char)v0) & 3)) {
            return !(((char)v0) & 0x70);
        }
        return 0;
    } else {
        return 1;
    }
}
