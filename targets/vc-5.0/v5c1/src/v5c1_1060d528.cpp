// 0x1060d528 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int unk4; int f8; };
struct S2 { int fn_10609883(void); };
extern S1 *g_10658fb0;
extern int g_10658fb4;
extern int g_1065e4e4;
extern S1 *g_1065e57c;

S1 *fn_1060d528(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_1065e57c;
    if (v0) {
        v2 = v0;
    } else {
        v1 = g_10658fb0;
        g_10658fb0 = (S1 *)((char *)g_10658fb0 + 0xc);
        if ((unsigned int)((int)v1 + 0xc) > (unsigned int)g_10658fb4) {
            ((S2 *)&g_10658fb0)->fn_10609883();
        }
        g_1065e57c = v1;
        v1->f0 = 1;
        g_1065e57c->f8 = g_1065e4e4;
        v2 = g_1065e57c;
    }
    return v2;
}
