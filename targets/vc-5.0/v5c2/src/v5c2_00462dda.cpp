// 0x00462dda OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; S1 *f4; int unk8; int fc; };
extern S1 *g_0049a038;

S1 *fn_00462dda(int p1)
{
    S1 *v0;

    if (v0 = g_0049a038) {
        do {
            if (p1 != v0->fc) {
                v0 = v0->f0;
            } else {
                return v0->f4;
            }
        } while (v0 != 0);
    }
    return 0;
}
