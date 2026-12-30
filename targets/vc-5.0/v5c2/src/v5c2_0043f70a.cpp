// 0x0043f70a MATCH flags=/O2 /Gr /Ow size=52
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; S3 *f28; };
struct S3 { int unk0; int unk4; int unk8; S3 *fc; };

S3 *fn_0043f70a(S1 *a)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;

    v0 = a->f18;
    v1 = v0->f4;
    if (v1 == 0x122) {
        v2 = v0->f24;
        v2->fc = 0;
        return v2;
    }
    if (v1 == 0x125) {
        v3 = v0->f28;
        v3->fc = 0;
        return v3;
    }
    v4 = v0->f24;
    v4->fc = v0->f28;
    return v4;
}
