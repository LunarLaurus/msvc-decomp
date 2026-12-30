// 0x10763619 MATCH flags=/O2 /Gr /Ow size=33
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };

S3 *fn_10763619(S1 *a, int b)
{
    S2 *v61;
    S2 *v0;
    S3 *v2;

    v61 = a->f18;
    v0 = v61;
    v2 = v0->fc;
    if ((((1 << v0->fc->f8)) & 6)) {
        if (v2->f14 == b) {
            v2 = v2->f0;
        } else {
        }
    } else {
    }
    return v2;
}
