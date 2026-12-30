// 0x10614025 OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10609883(void); };
extern int g_10658fb0;
extern int g_10658fb4;
extern int g_1065e408;

int fn_10614025(void)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = g_1065e408;
    if (!v0) {
        v1 = g_10658fb0;
        g_10658fb0 += 0x2000;
        if ((unsigned int)(v1 + 0x2000) <= (unsigned int)g_10658fb4) {
            v2 = v1 + 0x2000;
        } else {
            v2 = ((S1 *)&g_10658fb0)->fn_10609883();
        }
        g_1065e408 = v1;
        v3 = v2;
    } else {
        v3 = v0;
    }
    return v3;
}
