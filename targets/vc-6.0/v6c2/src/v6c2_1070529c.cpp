// 0x1070529c OPEN flags=/O2 /Gr /Ow /Zp1 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; S4 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; short f6c; };
struct S4 { int unk0; S4 *f4; S5 *f8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; short f6c; };

int fn_1070529c(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    S4 *v3;
    short v4;
    S4 *v5;
    S4 *v6;
    S3 *v7;

    v0 = a->f8;
    v1 = v0->f0;
    if (!v1) {
        return 0;
    }
    v2 = v1;
    do {
        v3 = v2->f8;
        if (v3) {
            v4 = v2->f6c;
            v5 = v3;
            do {
                if (v5->f8->f6c >= v4) {
                    return 1;
                }
                v6 = v5->f4;
                v5 = v6;
            } while (v5);
        }
        v7 = v2->f0;
        v2 = v7;
    } while (v2);
    return 0;
}
