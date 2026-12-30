// 0x1043055c OPEN flags=/O2 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int fn_10406c22(void); };
struct S2 { int fn_104065fc(int); };
extern int g_104dcde0;
extern int g_104dcde4;
extern int g_104e4550;

int fn_1043055c(int p1, int p2)
{
    S1 *v1;
    int v2;
    int v4;

    if (!p2) {
        goto L10430587;
    }
    v2 = (v1 = (S1 *)(p2 * 32 + (int)&g_104e4550))->f0;
    v1->f0 = p1 + v2;
    if ((p1 + v2) > (unsigned int)v1->f4) {
        goto L1045bb7e;
    }
    for (; 1; v1->fn_10406c22()) {
        return v2;
L10430587:
        if (p1 > (unsigned int)g_104dcde4) {
            ((S2 *)&g_104dcde0)->fn_104065fc(p1);
            goto L10430598;
        }
L10430598:
        v4 = g_104dcde0;
        g_104dcde0 += p1;
        g_104dcde4 -= p1;
        return v4;
L1045bb7e:
        ;
    }
}
