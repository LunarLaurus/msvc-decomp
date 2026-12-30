// 0x1041a1d8 OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short f0; };
extern unsigned int g_104b9054;
extern char g_104b9060[];
extern char g_104b9061[];
extern int g_104c07f0;
extern int g_104c0980;
int fn_1040ed41(void);

unsigned int fn_1041a1d8(void)
{
    S1 *v0;
    int v2;
    int v9;
    char v7;
    char v4;
    int v14;

    if (g_104b9060[v2 = g_104c07f0 * 3 * 8] > g_104b9061[v2]) {
        g_104b9061[v2] = v4 = g_104b9061[v2] + 1;
        v0 = (S1 *)*(int *)((int)&g_104b9054 + v2);
        if ((v7 = v4 - 1) != 0) {
            v9 = v7 & 0xff;
            do {
                v0 = (S1 *)((int)v0 + v0->f0);
                v9--;
            } while (v9 != 0);
        }
        g_104c0980 = v14 = (int)v0 + 2;
        return v14;
    }
    return fn_1040ed41();
}
