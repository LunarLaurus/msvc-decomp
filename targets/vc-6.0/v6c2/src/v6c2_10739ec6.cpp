// 0x10739ec6 MATCH flags=/O2 /Gr /Ow size=35
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0; int f4; };
S3 *fn_10739ee9(int, int);

S3 *fn_10739ec6(S1 *a, S2 *b, int c)
{
    S3 *v0;

    v0 = fn_10739ee9(b->f1c, c);
    v0->f4 = 0xba;
    a->f2c++;
    return v0;
}
