// 0x1060594f OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { int f0; };
extern int g_1065e6e8;
extern int g_10669278;

char fn_1060594f(int p1)
{
    int v0;

    v0 = g_10669278;
    if (v0 < 0) {
        return 0;
    }
    while (*(int *)((char *)(S1 *)(v0 * 3 * 8 + (int)&g_1065e6e8) - 8) != p1) {
L1060596b:
        v0--;
        if (v0 < 0) {
            return 0;
        }
    }
    if (((S1 *)(v0 * 3 * 8 + (int)&g_1065e6e8))->f0) {
        return 1;
    }
    goto L1060596b;
}
