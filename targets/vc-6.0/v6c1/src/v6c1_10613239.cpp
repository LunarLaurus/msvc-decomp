// 0x10613239 OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { int fn_10601026(void); };
extern unsigned int g_1066da14;
extern int g_1066da18;

int fn_10613239(unsigned int p1)
{
    int v1;

    v1 = g_1066da14;
    g_1066da14 += -4 & (p1 + 3);
    if (g_1066da14 > g_1066da18) {
        goto L1062bdfc;
    }
    for (;;) {
        return v1;
L1062bdfc:
        ((S1 *)&g_1066da14)->fn_10601026();
    }
}
