// 0x00488d54 OPEN flags=/O2 /Gr /Ow size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned int f0; S1 *f4; };
extern S1 *g_0049e6a0;
extern S1 *g_0049e6a8;

unsigned int fn_00488d54(int p1)
{
    if (g_0049e6a0->f0 != p1) {
        if (g_0049e6a8->f0 >= p1) {
            g_0049e6a8 = g_0049e6a0;
        }
        while (g_0049e6a8->f4->f0 < p1) {
            g_0049e6a8 = g_0049e6a8->f4;
        }
        return g_0049e6a8->f0;
    }
    return g_0049e6a0->f0 - 1;
}
