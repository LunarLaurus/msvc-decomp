// 0x106265b6 OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; };
struct S2 { short f0; };
extern int g_1065e6d8;
extern char g_1065e6e4[];
extern int g_10669278;
extern S1 *g_106691b4;

int fn_106265b6(void)
{
    int v0;
    char v6;
    S2 *v5;
    char v3 = g_106691b4->f0;

    v5 = (S2 *)*(int *)((int)&g_1065e6d8 + g_10669278 * 3 * 8);
    g_106691b4++;
    if (v3 > g_1065e6e4[g_10669278 * 3 * 8]) {
        return 0;
    }
    if (v6 = v3 - 1) {
        v0 = v6;
        do {
            v5 = (S2 *)((int)v5 + v5->f0);
        } while (--v0 != 0);
        return (int)v5 + 2;
    }
    return 2 + (int)v5;
}
