// 0x1072324a MATCH flags=/O2 /Gr /Ow size=52
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S3 *f28; S3 *f2c; };
struct S3 { int unk0; int unk4; int unk8; S3 *fc; };

S3 *fn_1072324a(S1 *a)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;

    v0 = a->f18;
    v1 = v0->f4;
    if (v1 == 0x14c) {
        v2 = v0->f28;
        v2->fc = 0;
        return v2;
    }
    if (v1 == 0x14f) {
        v3 = v0->f2c;
        v3->fc = 0;
        return v3;
    }
    v4 = v0->f28;
    v4->fc = v0->f2c;
    return v4;
}
