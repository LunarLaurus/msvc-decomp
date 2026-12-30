// 0x1044597b OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int fn_10406c22(void); };
extern int g_104e4550;
extern int g_104e4554;

int fn_1044597b(int p1)
{
    int v0;
    int v1;

    v0 = g_104e4550;
    v1 = g_104e4550 + ((p1 + 3) & -4);
    g_104e4550 += (p1 + 3) & -4;
    if ((unsigned int)v1 > g_104e4554) {
        ((S1 *)&g_104e4550)->fn_10406c22();
    }
    return v0;
}
