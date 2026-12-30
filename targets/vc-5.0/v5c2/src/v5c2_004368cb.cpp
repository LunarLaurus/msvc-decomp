// 0x004368cb OPEN flags=/O2 /Gr /Ow /Zp1 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; S1 *f2c; S1 *f30; };
extern S1 *g_004910ac;

S1 *fn_004368cb(S1 *a, S1 *b)
{
    S1 *v0;
    S1 *v1;

    if (a) {
        v0 = a->f2c;
        if (v0) {
            v0->f30 = b;
        }
        b->f2c = v0;
        a->f2c = b;
        b->f30 = a;
        return v0;
    }
    v1 = g_004910ac;
    if (v1) {
        v1->f30 = b;
    }
    b->f2c = v1;
    b->f30 = 0;
    g_004910ac = b;
    return v1;
}
