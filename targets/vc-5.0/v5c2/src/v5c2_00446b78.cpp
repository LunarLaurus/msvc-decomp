// 0x00446b78 OPEN flags=/O2 /Gr /Ow size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; int unk18; int unk1c; S2 *f20; };
struct S2 { S4 *f0; S2 *f4; };
struct S3 { int unk0[9]; int f24; };
struct S4 { int unk0[10]; int f28; };

int fn_00446b78(S1 *p1, int p2)
{
    S2 *v0;

    if (!(p1->f14->f24 & p2)) {
        return 0;
    }
    for (v0 = p1->f20; v0 != 0; v0 = v0->f4) {
        if (!(v0->f0->f28 & p2)) {
            return 0;
        }
    }
    return 1;
}
