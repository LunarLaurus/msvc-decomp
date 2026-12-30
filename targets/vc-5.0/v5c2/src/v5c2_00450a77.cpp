// 0x00450a77 OPEN flags=/O2 /Gr /Ow size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; unsigned char f4; char unk5; short unk6; int unk8[10]; short unk30; short f32; };

int fn_00450a77(S1 *p1)
{
    if (p1->f8 == 7) {
        return 0;
    }
    if ((p1->f8 == 3) && !((p1->f14->f4 != 7) && (p1->f14->f4 != 8))) {
        return 0;
    }
    if (p1->f8 == 2) {
        if (!(p1->f8 & p1->f14->f32)) {
            return 1;
        }
        if (!(p1->f14->f32 & 4)) {
            return 0;
        }
    }
    return 1;
}
