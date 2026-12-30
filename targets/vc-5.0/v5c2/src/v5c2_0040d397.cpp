// 0x0040d397 MATCH flags=/O2 /Gr /Ow /Zp1 size=37
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; int unk8; int fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; int f3a; };
S2 *fn_004010da(char);

S2 *fn_0040d397(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;
    S3 *v2;

    v0 = fn_004010da(0x1b);
    v1 = a->f1c;
    a->f1c = v0;
    v2 = a->f18;
    v0->f0 = v1;
    v0->fc = b;
    v2->f3a++;
    return v0;
}
