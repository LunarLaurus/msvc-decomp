// 0x1044b9ca MATCH flags=/O2 size=24
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };

S1 *fn_1044b9ca(S1 *a, S2 *b, int c)
{
    a->f4 = c;
    a->f0 = b->f20->f30;
    return a;
}
