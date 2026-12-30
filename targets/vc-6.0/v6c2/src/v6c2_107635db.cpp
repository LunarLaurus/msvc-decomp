// 0x107635db MATCH flags=/O2 /Gr /Ow size=62
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; char f4; char unk5; short unk6; int unk8[10]; short unk30; unsigned short f32; };

int fn_107635db(S1 *p1)
{
    if (p1->f8 == 7) {
        return 0;
    }
    if (p1->f8 == 3) {
        if (p1->f14->f4 != 7) {
            if (p1->f14->f4 != 8) {
                goto L107635fc;
            }
        }
        return 0;
    }
L107635fc:
    return p1->f8 == 2 ? !(!(p1->f8 & p1->f14->f32) || (p1->f14->f32 & 4)) ? 0 : 1 : 1;
}
