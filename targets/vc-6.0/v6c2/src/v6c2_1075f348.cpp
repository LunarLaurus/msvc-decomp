// 0x1075f348 OPEN flags=/O2 /Gr /Ow size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_107990e0;
extern int g_107990e8[];
extern int g_10799128[];
int fn_1075f313(int);
int fn_1075f335(int, int);

void fn_1075f348(int p1)
{
    int v2;

    for (v2 = 0; v2 <= g_107990e0; v2++) {
        if (g_107990e8[v2] != g_10799128[v2]) {
            fn_1075f335(p1, fn_1075f313(g_10799128[v2]));
            fn_1075f335(p1, g_107990e0 - v2);
            goto L1075f36d;
        }
L1075f36d:
        ;
    }
}
