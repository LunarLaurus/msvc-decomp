// 0x1044716c OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; };
struct S2 { short f0; };
extern int g_104b9054;
extern char g_104b9060[];
extern int g_104c07f0;
extern S1 *g_104c0980;

int fn_1044716c(void)
{
    char v2;
    char v3;
    S2 *v5 = (S2 *)*(int *)((int)&g_104b9054 + g_104c07f0 * 3 * 8);

    v3 = g_104c0980->f0;
    g_104c0980++;
    if (v3 > g_104b9060[g_104c07f0 * 3 * 8]) {
        return 0;
    }
    for (v2 = v3 - 1; v2 != 0; v2--) {
        v5 = (S2 *)(v5->f0 + (int)v5);
    }
    return (int)v5 + 2;
}
