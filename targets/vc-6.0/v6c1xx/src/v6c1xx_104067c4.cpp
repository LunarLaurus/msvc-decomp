// 0x104067c4 OPEN flags=/O2 size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int fn_10406c22(void); };
struct S2 { unsigned short f0; unsigned short f2; int f4; int f8; };
extern int g_104e4550;
extern int g_104e4554;

S2 *fn_104067c4(int p1, int p2)
{
    unsigned int v1;
    S2 *v0;
    S1 *v5;
    int v7;
    int v9;

    v1 = *(int *)((int)&g_104e4554 + p2 * 32);
    (v5 = (S1 *)(p2 * 32 + (int)&g_104e4550))->f0 = (int)(v0 = (S2 *)*(int *)((int)&g_104e4550 + p2 * 32)) + 0xc;
    if (((int)v0 + 0xc) > v1) {
        v5->fn_10406c22();
    }
    v0->f0 = 0;
    v0->f2 = p1;
    v0->f4 = p2;
    if ((p1 & 0xffff) * 4) {
        v5->f0 = (v9 = (4 * (p1 & 0xffff) + 3) & -4) + (v7 = v5->f0);
        if ((v9 + v7) > v5->f4) {
            v5->fn_10406c22();
        }
        v0->f8 = v7;
    }
    return v0;
}
