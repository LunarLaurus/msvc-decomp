// 0x10439949 OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int fn_1041d738(void); };
extern int g_104c6500;
extern int g_104c6504;

int fn_10439949(int p1)
{
    int v0;
    int v1;

    v0 = g_104c6500;
    v1 = g_104c6500 + ((p1 + 3) & -4);
    g_104c6500 += (p1 + 3) & -4;
    if ((unsigned int)v1 > g_104c6504) {
        ((S1 *)&g_104c6500)->fn_1041d738();
    }
    return v0;
}
