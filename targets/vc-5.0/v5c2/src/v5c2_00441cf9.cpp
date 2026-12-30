// 0x00441cf9 OPEN flags=/O2 /Gr /Ow size=51
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S2 *f20; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned short f20; };

int fn_00441cf9(S1 *p1)
{
    S2 *v0;

    for (v0 = p1->f1c; v0 != p1->f20; v0 = v0->f0) {
        if (v0->f8 == 0x11) {
            if (v0->f20 != 0xde) {
                goto L00441d19;
            }
            return 1;
        }
L00441d19:
        if (v0->f8 == 0x14) {
            return 1;
        }
    }
    return 0;
}
