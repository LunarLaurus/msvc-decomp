// 0x1041a03b OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned int f0; unsigned int f4; int fn_10406c22(void); };
extern int g_104e4550;

int fn_1041a03b(int p1, int p2)
{
    S1 *v1;
    int v4;

    v4 = (v1 = (S1 *)(p2 * 32 + (int)&g_104e4550))->f0;
    v1->f0 = ((p1 + 3) & -4) + v4;
    if ((((p1 + 3) & -4) + v4) > v1->f4) {
        goto L1041a063;
    }
    for (;;) {
        return v4;
L1041a063:
        v1->fn_10406c22();
    }
}
