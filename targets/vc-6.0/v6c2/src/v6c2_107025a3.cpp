// 0x107025a3 MATCH flags=/O2 /Gr /Ow /Zp1 size=37
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; int f3a; };
S2 *fn_107019a1(char);

S2 *fn_107025a3(S1 *a, int b)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_107019a1(4);
    v1 = a->f18;
    v0->f4 = 0x154;
    v0->f14 = v1;
    v1->f3a += b;
    return v0;
}
