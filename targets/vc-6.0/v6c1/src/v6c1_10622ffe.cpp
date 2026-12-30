// 0x10622ffe OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { int f0; int f4; int fn_10601026(void); };
struct S2 { int fn_1060ae15(int); };
extern int g_10668154;
extern int g_10668158;
extern int g_1066da14;

int fn_10622ffe(int p1, int p2)
{
    int v4;
    S1 *v1;
    int v2;

    if (!p2) {
        if ((unsigned int)p1 > g_10668158) {
            ((S2 *)&g_10668154)->fn_1060ae15(p1);
        }
        v4 = g_10668154;
        g_10668154 += p1;
        g_10668158 -= p1;
        return v4;
    }
    v1 = (S1 *)(p2 * 32 + (int)&g_1066da14);
    v2 = v1->f0;
    v1->f0 = p1 + v2;
    if ((p1 + v2) > (unsigned int)v1->f4) {
        goto L1064ee5d;
    }
    for (;;) {
        return v2;
L1064ee5d:
        v1->fn_10601026();
    }
}
