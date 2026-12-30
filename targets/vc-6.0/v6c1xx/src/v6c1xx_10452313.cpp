// 0x10452313 MATCH flags=/O2 size=27
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; short f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short f2c; };

S1 *fn_10452313(S1 *a, S2 *b)
{
    if (!a->f4) {
        a->f4 = b->f24->f2c;
    }
    return a;
}
