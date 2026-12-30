// 0x0044ab4f OPEN flags=/O2 /Gr /Ow size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4[9]; unsigned int f28; };
extern int g_00490b70;

S1 *fn_0044ab4f(int p1)
{
    S1 *v2;

    for (v2 = (S1 *)((int *)g_00490b70)[(p1 & 0x3ff) + 1]; v2 != 0; v2 = v2->f0) {
        if (v2->f28 == p1) {
            return (S1 *)1;
        }
    }
    return 0;
}
