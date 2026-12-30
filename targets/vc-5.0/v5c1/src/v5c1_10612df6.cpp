// 0x10612df6 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10609883(void); };
extern int g_10658fb0;
extern int g_10658fb4;
extern int g_1065e414;

int fn_10612df6(void)
{
    int v0;
    int v1;

    v0 = g_10658fb0;
    g_10658fb0 += 4;
    if ((unsigned int)(v0 + 4) <= (unsigned int)g_10658fb4) {
        v1 = v0 + 4;
    } else {
        v1 = ((S1 *)&g_10658fb0)->fn_10609883();
    }
    g_1065e414 = v0;
    return v1;
}
