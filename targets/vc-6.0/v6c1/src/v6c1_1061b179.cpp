// 0x1061b179 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned int f0; int f4; int fn_10601026(void); };
extern int g_1066da14;
extern int g_1065dfe4[];

int fn_1061b179(int p1, short p2, int p3)
{
    S1 *v1;
    int v2 = (v1 = (S1 *)(p3 * 32 + (int)&g_1066da14))->f0;

    v1->f0 = ((g_1065dfe4[p2 & 0xff] + 3) & -4) + v2;
    if (v1->f0 > v1->f4) {
        v1->fn_10601026();
    }
    return v2;
}
