// 0x00417f41 OPEN flags=/O2 /Gr /Ow size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S4 *f1c; };
struct S2 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 5; unsigned char f11_5 : 1; unsigned char f11_6 : 2; short unk12; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; };
struct S3 { S3 *f0; };
struct S4 { int f0; };

int fn_00417f41(S1 *p1)
{
    S3 *v2;

    v2 = p1->f18->f0;
    if (p1->f1c->f0 != 0) {
        return 0;
    }
    if (v2 == 0) {
        return 1;
    }
    if (((1 << p1->f18->f8) & 0x60) && !p1->f18->f11_5) {
        if (p1->f18->f28 != 0) {
            v2 = v2->f0;
        }
        if (p1->f18->f24) {
            v2 = v2->f0;
        }
    }
    return !v2;
}
