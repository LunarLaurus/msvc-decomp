// 0x10423688 OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned int f0; int f4; int fn_1041d738(void); };
extern int g_104cd618[];
extern int g_104c6500;

int fn_10423688(int p1, int p2, int p3)
{
    S1 *v1;
    int v2 = (v1 = (S1 *)(p3 * 32 + (int)&g_104c6500))->f0;

    v1->f0 = ((g_104cd618[p2 & 0xff] + 3) & -4) + v2;
    if (v1->f0 > v1->f4) {
        v1->fn_1041d738();
    }
    return v2;
}
