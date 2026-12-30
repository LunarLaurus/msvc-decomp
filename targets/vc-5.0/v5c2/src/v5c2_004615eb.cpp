// 0x004615eb OPEN flags=/O2 /Gr /Ow size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_00493178;
extern int g_00493180[];
extern int g_0049a068[];
int fn_004615b6(int);
int fn_004615d8(int, int);

void fn_004615eb(int p1)
{
    int v2;

    for (v2 = 0; v2 <= g_00493178; v2++) {
        if (g_00493180[v2] != g_0049a068[v2]) {
            fn_004615d8(p1, fn_004615b6(g_0049a068[v2]));
            fn_004615d8(p1, g_00493178 - v2);
            goto L1075f36d;
        }
L1075f36d:
        ;
    }
}
