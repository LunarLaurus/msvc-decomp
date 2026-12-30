// 0x1062522c OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; unsigned int f4; int fn_10609883(void); };
struct S2 { unsigned char f0; unsigned char f1; short unk2; int f4; int unk8; int unkc; int f10; };
extern int g_10658fb0;
extern int g_1065f5dc;

S2 *fn_1062522c(char p1, int p2, int p3)
{
    S1 *v2;
    S2 *v3;
    S2 *v4;

    v2 = (S1 *)(g_1065f5dc * 32 + (int)&g_10658fb0);
    v2->f0 = v4 = (S2 *)((int)(v3 = v2->f0) + 0x18);
    if ((int)v4 > v2->f4) {
        v2->fn_10609883();
    }
    v3->f1 = 4;
    v3->f0 = p1;
    v3->f10 = p2;
    v3->f4 = p3;
    return v3;
}
