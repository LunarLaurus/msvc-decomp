// 0x1075fb6f OPEN flags=/O2 /Gr /Ow size=18
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; unsigned int f4; };
extern int g_1079bc9c[];
extern int g_107adfd0;

int fn_1075fb6f(void)
{
    int v0;

    if ((v0 = g_107adfd0) == 0) {
        return 0;
    }
    while (1) {
        if (!((S1 *)(v0 * 4 + (int)&g_1079bc9c))->f0->f4) {
            return g_1079bc9c[v0];
        }
        if (!--v0) {
            return 0;
        }
    }
    return g_1079bc9c[0];
}
