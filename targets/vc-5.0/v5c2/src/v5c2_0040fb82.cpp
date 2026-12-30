// 0x0040fb82 OPEN flags=/O2 /Gr /Ow size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };

S1 *fn_0040fb82(S1 *p1, S1 *p2)
{
    S1 *v1;
    S1 *v0;

    if (p1 != p2) {
        v0 = p1;
        while ((v1 = v0->f14) != p2) {
            v0 = v1;
        }
        v0->f14 = p2->f14;
        return p1;
    }
    return p1->f14;
}
