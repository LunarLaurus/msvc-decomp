// 0x10617f8a OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int fn_10609883(void); };
struct S2 { int fn_1060aa9c(int); };
extern int g_10654000;
extern int g_10654004;
extern unsigned int g_10658fb0;

int fn_10617f8a(int p1, unsigned int p2)
{
    int v0;
    S1 *v1;
    int v2;

    if (!p2) {
        if (p1 > (unsigned int)g_10654004) {
            ((S2 *)&g_10654000)->fn_1060aa9c(p1);
        }
        v0 = g_10654000;
        g_10654000 += p1;
        g_10654004 -= p1;
        return v0;
    }
    v1 = (S1 *)(p2 * 32 + (int)&g_10658fb0);
    v1->f0 = p1 + (v2 = v1->f0);
    if (v1->f0 > (unsigned int)v1->f4) {
        v1->fn_10609883();
    }
    return v2;
}
