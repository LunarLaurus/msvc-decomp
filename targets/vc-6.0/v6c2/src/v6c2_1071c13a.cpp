// 0x1071c13a OPEN flags=/O2 /Gr /Ow size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S4 *f1c; };
struct S2 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; char unk10; char f11; short unk12; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; };
struct S3 { S3 *f0; };
struct S4 { int f0; };

int fn_1071c13a(S1 *a)
{
    S3 *v1;

    v1 = a->f18->f0;
    if (a->f1c->f0) {
        return 0;
    }
    if (v1) {
        if (((((1 << a->f18->f8)) & 0x60)) && (!(0x20 & a->f18->f11))) {
            if (a->f18->f2c) {
                v1 = v1->f0;
            }
            if (a->f18->f28) {
                v1 = v1->f0;
            }
        }
        return !v1;
    }
    return 1;
}
