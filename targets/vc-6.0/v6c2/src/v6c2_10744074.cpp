// 0x10744074 OPEN flags=/O2 /Gr /Ow size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { S3 *f0; S2 *f4; };
struct S3 { int unk0; int unk4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; short f6c; };
struct S4 { S4 *f0; int unk4; int unk8; S5 *fc; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; S1 *f68; short f6c; };

int fn_10744074(S1 *a)
{
    S4 *v7;
    S2 *v8;

    v8 = a->f20;
    if (!(v8)) {
        return 0;
    }
    while (1) {
        if (!(v8->f0->f6c >= 0)) {
            return 1;
        }
        for (v7 = v8->f0->fc; v7; v7 = v7->f0) {
            if (v7->fc->f68 != a) {
                if (v7->fc->f6c < v8->f0->f6c) {
                    return 1;
                }
            }
        }
        v8 = v8->f4;
        if (!(v8)) break;
    }
    return 0;
}
