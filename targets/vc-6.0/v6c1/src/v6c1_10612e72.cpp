// 0x10612e72 OPEN flags=/O2 size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short f0; short f2; int f4; int f8; };
struct S2 { int f0; int f4; int fn_10601026(void); };
extern unsigned int g_1066da14;
extern int g_1066da18;

S1 *fn_10612e72(short p1, int p2)
{
    S1 *v4;
    int v0;
    int v2;
    S2 *v3;
    int v7;

    v2 = *(int *)((int)&g_1066da18 + p2 * 32);
    v4 = (S1 *)*(int *)((int)&g_1066da14 + p2 * 32);
    v3 = (S2 *)(p2 * 32 + (int)&g_1066da14);
    v3->f0 = (int)v4 + 0xc;
    if (((int)v4 + 0xc) > (unsigned int)v2) {
        v3->fn_10601026();
        goto L10612e99;
    }
L10612e99:
    v4->f2 = p1;
    v4->f0 = 0;
    v4->f4 = p2;
    if (!((0xffff & p1) * 4)) {
        return v4;
    }
    v7 = v3->f0;
    v0 = ((0xffff & p1) * 4 + 3) & -4;
    v3->f0 = v0 + v7;
    if ((unsigned int)(v0 + v7) > v3->f4) {
        goto L10636c65;
    }
    if (1) {
        do {
            v4->f8 = v7;
            return v4;
L10636c65:
            v3->fn_10601026();
        } while (1);
    }
}
