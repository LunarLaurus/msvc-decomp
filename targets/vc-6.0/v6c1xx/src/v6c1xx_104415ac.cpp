// 0x104415ac OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; };
struct S2 { short f0; };
extern int g_104d2e6c;
extern char g_104d2e78[];
extern int g_104de34c;
extern S1 *g_104de288;

int fn_104415ac(void)
{
    char v2;
    char v3;
    S2 *v5 = (S2 *)*(int *)((int)&g_104d2e6c + g_104de34c * 3 * 8);

    v3 = g_104de288->f0;
    g_104de288++;
    if (v3 > g_104d2e78[g_104de34c * 3 * 8]) {
        return 0;
    }
    for (v2 = v3 - 1; v2 != 0; v2--) {
        v5 = (S2 *)(v5->f0 + (int)v5);
    }
    return (int)v5 + 2;
}
