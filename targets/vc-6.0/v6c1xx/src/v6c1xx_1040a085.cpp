// 0x1040a085 OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_104d2e7c;
extern int g_104de34c;

char fn_1040a085(int p1)
{
    int v4;

    if ((v4 = g_104de34c) >= 0) {
        do {
            if (*(int *)((char *)(S1 *)(v4 * 3 * 8 + (int)&g_104d2e7c) - 8) == p1) {
                if (((S1 *)(v4 * 3 * 8 + (int)&g_104d2e7c))->f0) {
                    return 1;
                }
                goto L1040a0a1;
            }
L1040a0a1:
            ;
        } while ((v4 -= 1) >= 0);
    }
    return 0;
}
