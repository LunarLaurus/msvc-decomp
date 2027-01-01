// 0x107305fa OPEN flags=/O2 /Gr /Ow size=181
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LinSetLinenum in the debug symbols of a later release of this program.
typedef struct S1 S1;
struct S1 { S1 *f0; S1 *f4; int f8; int fc; int f10; int f14; };
extern S1 *g_1079f68c;
extern int g_1079f690;
extern int g_1079f694;
extern S1 *g_1079f698;
extern int g_1079f69c;
S1 *fn_10701011(int, int);

int fn_107305fa(int p1)
{
    S1 *v2;
    int v4;
    int v1;
    S1 *v0;

    if (!p1) {
        return 0;
    }
    if (!g_1079f698) {
        goto L;
    }
    if (g_1079f694 != 0) {
        goto L1073065a;
    }
    v2 = g_1079f698;
    if (v2->f14 == g_1079f69c) {
        if ((unsigned int)p1 < (unsigned int)(v2->fc - v2->f8 + v2->f10)) {
            goto L1073065a;
        } else if ((unsigned int)p1 <= (unsigned int)(v2->fc - v2->f8 + v2->f10 + 0x3e8)) {
            if ((unsigned int)(v2->f8 - v2->f10 + p1) <= (unsigned int)g_1079f690) {
                return v2->f8 - v2->f10 + p1;
            }
            v2->fc = v4 = v2->f8 - v2->f10 + p1;
            g_1079f690 = v4;
            return v4;
        }
    }
L:
L1073065a:
    v0 = fn_10701011(0, 0x18);
    v1 = g_1079f690;
    g_1079f694 = 0;
    g_1079f690 = v1 + 1;
    !g_1079f698 ? g_1079f68c = v0 : (g_1079f698->f0 = v0);
    v0->f10 = p1;
    v0->f8 = v1 + 1;
    v0->fc = v1 + 1;
    v0->f14 = g_1079f69c;
    v0->f4 = g_1079f698;
    g_1079f698 = v0;
    return v1 + 1;
}
