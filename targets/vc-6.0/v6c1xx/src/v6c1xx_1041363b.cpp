// 0x1041363b OPEN flags=/O2 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S2 *fn_1041363b(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; char f3c; };

S2 *S1::fn_1041363b(void)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    v0 = this->f18;
    if (!(v0->f3c & (-0x80))) {
        v3 = v0;
    } else {
        v1 = v0;
        do {
            v2 = v1->f1c;
            v1 = v2;
        } while ((v1->f3c & (-0x80)));
        v3 = v1;
    }
    return v3;
}
