// 0x10749350 OPEN flags=/O2 /Gr /Ow size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S2 *f20; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; short f20; };

int fn_10749350(S1 *p1)
{
    S2 *v0;

    for (v0 = p1->f1c; v0 != p1->f20; v0 = v0->f0) {
        if (v0->f8 == 0x12) {
            if (v0->f20 != 0xde) {
                goto L10749366;
            }
            return 1;
        }
L10749366:
        if (v0->f8 == 0x15) {
            return 1;
        }
    }
    return 0;
}
