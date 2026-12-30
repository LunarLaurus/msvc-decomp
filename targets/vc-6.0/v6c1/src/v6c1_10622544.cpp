// 0x10622544 MATCH flags=/O2 size=37
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int f8; int fc; S3 *f10; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0; int f4; };

S1 *fn_10622544(S1 *a, S2 *b)
{
    a->f8 = b->f1c;
    if (!a->fc) {
        a->fc = b->f8->f4;
        a->f10 = b->f8;
    }
    return a;
}
