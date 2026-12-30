// 0x1061d8d9 OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_10669264;

int fn_1061d8d9(int a, int b)
{
    int v0;

    if (!g_10669264) {
        v0 = a ^ b;
        if (!(((char)v0) & 0x18)) {
            return !(((char)v0) & 7);
        }
        return 0;
    } else {
        return 1;
    }
}
