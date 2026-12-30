// 0x00464b7c OPEN flags=/O2 /Gr /Ow size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4; int unk8; int fc; };
extern int g_0049d948;
S1 *fn_00486b3c(int, int);

S1 *fn_00464b7c(S1 *p1, int p2)
{
    if (p2 != -1) {
        for (; !p1; p1 = p1->f0) {
            return fn_00486b3c((int)&g_0049d948, 0x410);
L0047c8ca:
            if (p1->fc == p2) {
                return p1;
            }
        }
        goto L0047c8ca;
    }
    return p1 = 0;
}
