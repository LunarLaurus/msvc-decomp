// 0x0044a16e MATCH flags=/O2 /Gr /Ow size=48
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int unk10; unsigned int f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; unsigned char f30; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };

int fn_0044a16e(S1 *p1)
{
    if ((p1->f8 <= 0) || (p1->f8 > 2)) {
        return 0;
    }
    if (p1->f14->f14) {
        if (p1->f14->f8->f14->f1c->f14 != p1->f14->f8) {
            return 0;
        }
        return p1->f14->f8->f30;
    }
    return -1;
}
