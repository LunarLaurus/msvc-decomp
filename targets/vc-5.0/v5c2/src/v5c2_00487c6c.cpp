// 0x00487c6c MATCH flags=/O2 /Gr /Ow size=21
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int f0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };

int fn_00487c6c(S1 *a)
{
    S2 *v0;

    v0 = a->f20;
    return v0->f0 == v0->fc->f20;
}
