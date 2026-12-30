// 0x106134c9 OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int fn_10609883(void); };
extern int g_10658fb0;
extern int g_10658fb4;

int fn_106134c9(int p1)
{
    int v0;
    int v3;

    v0 = g_10658fb0;
    v3 = g_10658fb0 + ((p1 + 3) & -4);
    g_10658fb0 += (p1 + 3) & -4;
    if (v3 > (unsigned int)g_10658fb4) {
        ((S1 *)&g_10658fb0)->fn_10609883();
    }
    return v0;
}
