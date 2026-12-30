// 0x10436350 OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int fn_1041d738(void); };
extern int g_104c6500;

int fn_10436350(int p1, int p2)
{
    int v0;
    int v4;
    S1 *v1;

    v4 = (v1 = (S1 *)(p2 * 32 + (int)&g_104c6500))->f0;
    v1->f0 = v0 = ((p1 + 3) & -4) + v4;
    if (v0 > v1->f4) {
        v1->fn_1041d738();
    }
    return v4;
}
