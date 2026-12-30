// 0x10611e3c OPEN flags=/O2 size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int fn_10609883(void); };
struct S2 { short f0; unsigned short f2; int f4; int f8; };
extern int g_10658fb0;
extern int g_10658fb4;

S2 *fn_10611e3c(short p1, int p2)
{
    int v0;
    S2 *v1;
    S1 *v3;
    int v6;
    int v7;

    v0 = *(int *)((int)&g_10658fb4 + p2 * 32);
    (v3 = (S1 *)(p2 * 32 + (int)&g_10658fb0))->f0 = (int)(v1 = (S2 *)*(int *)((int)&g_10658fb0 + p2 * 32)) + 0xc;
    if ((unsigned int)v3->f0 > v0) {
        v3->fn_10609883();
    }
    v1->f0 = 0;
    v1->f4 = p2;
    v1->f2 = p1;
    if (v6 = p1 * 4) {
        v7 = v3->f0;
        v3->f0 += (v6 + 3) & -4;
        if (v3->f0 > v3->f4) {
            v3->fn_10609883();
        }
        v1->f8 = v7;
    }
    return v1;
}
