// 0x106066fb OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_10650064;
extern int g_10654da0;

int fn_106066fb(int p1)
{
    S1 *v0;
    int v3 = g_10654da0;

    if (v3 < 0) {
        return 0;
    }
    while (*(int *)((char *)(v0 = (S1 *)(v3 * 3 * 8 + (int)&g_10650064)) - 8) != p1) {
L1060671c:
        if (--v3 < 0) {
            return 0;
        }
    }
    if (!v0->f0) {
        goto L1060671c;
    }
    return 1;
}
