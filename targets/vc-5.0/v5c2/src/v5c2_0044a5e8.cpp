// 0x0044a5e8 OPEN flags=/O2 /Gr /Ow /Zp1 size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; S3 *f80; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; S3 *f80; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; };
S2 *fn_00443400(S1 *, int);

S3 *fn_0044a5e8(S1 *a, int b, int c)
{
    S2 *v0;
    S3 *v1;
    S1 *v2;

    v0 = fn_00443400(a, c);
    v1 = v0->f80;
    v2 = a->f0;
    v2->f80 = v1;
    if (v1->f18 == a) {
        v1->f18 = v2;
    }
    return v1;
}
