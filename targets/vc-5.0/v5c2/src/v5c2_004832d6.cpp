// 0x004832d6 OPEN flags=/O2 /Gr /Ow size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 6; unsigned char f11_6 : 1; unsigned char f11_7 : 1; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; unsigned int f18; };

int fn_004832d6(S1 *p1)
{
    if (p1->f4 <= 329) {
        if (p1->f4 == 0x149) {
            if ((p1->f18->f0->f8 != 7) || (p1->f18->f0->f18 == 0)) {
                return 1;
            }
            goto L00483320;
        }
        if (p1->f4 >= 31) {
            if (p1->f4 <= 32) {
                return 1;
            }
        }
        return 0;
    }
    if (p1->f4 != 0x14c) {
        return 0;
    }
    if ((p1->f18->f8 == 7) && !p1->f18->f11_6) {
L00483320:
        return 0;
    }
    return 1;
}
