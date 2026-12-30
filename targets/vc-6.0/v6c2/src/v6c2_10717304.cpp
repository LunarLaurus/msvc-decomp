// 0x10717304 OPEN flags=/O2 /Gr /Ow size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; S2 *f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };

S1 *fn_10717304(S1 *a, S1 *b)
{
    S1 *v52;
    S1 *v89;
    S2 *v0;
    S1 *v2;

    v0 = a->f18;
    if (!v0) {
        if (b != a) {
            return b;
        }
        v52 = a->f14;
        if (a->f14) {
            v52->f18 = v0;
            return v52;
        }
        return v52;
    } else {
        v0->f14 = a->f14;
        v89 = a->f14;
        v2 = v89;
        if (v2) {
            v2->f18 = v0;
        }
        return b;
    }
}
