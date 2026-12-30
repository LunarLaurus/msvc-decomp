// 0x10403b9d OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned int f0; int f4; int fn_10406c22(void); };
extern int g_104d21fc[];
extern int g_104e4550;

int fn_10403b9d(int p1, int p2, int p3)
{
    S1 *v1;
    int v2 = (v1 = (S1 *)(p3 * 32 + (int)&g_104e4550))->f0;

    v1->f0 = ((g_104d21fc[p2 & 0xff] + 3) & -4) + v2;
    if (v1->f0 > v1->f4) {
        v1->fn_10406c22();
    }
    return v2;
}
