// 0x10451e94 MATCH flags=/O2 size=24
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };

S1 *fn_10451e94(S1 *a, S2 *b, int c)
{
    a->f4 = c;
    a->f0 = b->f24->f30;
    return a;
}
