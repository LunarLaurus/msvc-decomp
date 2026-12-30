// 0x1075ce6f OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; unsigned int f4; int unk8; int fc; };
extern S1 *g_107ac410;

int fn_1075ce6f(int p1)
{
    S1 *v0;

    if (g_107ac410) {
        for (v0 = g_107ac410; 1; v0 = v0->f0) {
            if (p1 == v0->fc) {
                return v0->f4;
            }
            if (v0->f0 == 0) {
                break;
            }
        }
    }
    return 0;
}
