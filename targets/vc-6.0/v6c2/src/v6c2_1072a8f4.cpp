// 0x1072a8f4 OPEN flags=/O2 /Gr /Ow size=263
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// BuildPASLists in the debug symbols of a later release of this program.
typedef struct S1 S1;
struct S1 { int f0; int f4; };
extern int g_1079d6a0;
extern int g_1079d678;
extern int g_1079d6a8;
extern S1 *g_107adfdc;
S1 *fn_10701011(int, int);
int fn_10702317(int, int);
int fn_107024e8(int, int);

void fn_1072a8f4(int p1, int p2, int p3)
{
    int v0;
    S1 *v1;
    S1 *v2;
    int v3;
    int v6;
    int v7;
    S1 *v8;
    S1 *v12;
    S1 *v11;
    int v10;

    g_107adfdc = fn_10701011(1, p2 * 4 + 4);
    v0 = 1;
    while ((unsigned int)v0 <= (unsigned int)p2) {
        if (fn_10702317(p1, v0) != 0) {
            goto L1072a934;
        }
L1072a928:
        v0 += 1;
    }
    return;
L1072a934:
    if ((unsigned int)v0 < (unsigned int)p3) {
        if (!((int *)g_1079d678)[v0]) {
            goto L1072a928;
        }
    }
    v1 = fn_10701011(1, 8);
    v2 = g_107adfdc;
    v3 = v0 + 1;
    v1->f4 = v0;
    v1->f0 = ((int *)v2)[v0];
    ((int *)v2)[v0] = (int)v1;
    if ((unsigned int)v3 > (unsigned int)p2) {
        goto L1072a928;
L1072a980:
        if ((unsigned int)++v3 > (unsigned int)p2) {
            goto L1072a928;
        }
    }
    if (((unsigned int)v3 < (unsigned int)p3) && !((int *)g_1079d678)[v3]) {
        goto L1072a980;
    }
    v6 = g_1079d6a0;
    if ((unsigned int)v0 < (unsigned int)v6) {
        v7 = g_1079d6a8;
        if (((unsigned int)v0 < (unsigned int)v7) || ((unsigned int)v3 >= (unsigned int)v6) || ((unsigned int)v3 < (unsigned int)v7)) {
            goto L1072a99f;
        }
        goto L1072a980;
    }
L1072a99f:
    if (!fn_10702317(p1, v3) || !fn_107024e8(v0, v3)) {
        goto L1072a980;
    }
    v8 = fn_10701011(1, 8);
    v8->f4 = v3;
    v10 = ((int *)g_107adfdc)[v0];
    ((int *)g_107adfdc)[v0] = (int)v8;
    v8->f0 = v10;
    v11 = fn_10701011(1, 8);
    v12 = g_107adfdc;
    v11->f4 = v0;
    v11->f0 = ((int *)v12)[v3];
    ((int *)v12)[v3] = (int)v11;
    goto L1072a980;
}
