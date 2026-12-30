// 0x0044c275 OPEN flags=/O2 /Gr /Ow size=142
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S4 *f24; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; char unk4; unsigned char f5_0 : 3; unsigned char f5_3 : 1; unsigned char f5_4 : 4; short unk6; int unk8; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S8 *f18; };
struct S7 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };
struct S8 { S7 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S9 *f14; };
struct S9 { int unk0; char unk4; unsigned char f5_0 : 3; char f5_3 : 1; unsigned char f5_4 : 4; short unk6; int unk8; int unkc; int unk10; int f14; };

int fn_0044c275(S1 *p1, S2 *p2, S3 *p3)
{
    S6 *v5;
    S5 *v1 = p1->f24->f14;

    if (v5 = v1->f14) {
        if (v5->f4 != 0x141) {
            if (v5->f4 == 0x142) {
                goto L0044c294;
            }
            return 0;
        }
L0044c294:
        if ((v5->f18->f8 != 2) || (v5->f18->f14->f14 != 0) || (v5->f18->f0->f8 != 7)) {
            return 0;
        }
        if (!v5->f18->f14->f5_3) {
            return 0;
        }
        p2->f0 = v5->f18->f0->f18;
        if (v5->f4 == 0x142) {
            p2->f0 = -v5->f18->f0->f18;
        }
        p2->f0 += p1->f20;
    } else {
        if (!v1->f5_3) {
            return 0;
        }
        p2->f0 = p1->f20;
    }
    p3->f0 = p1->fa_0;
    return 1;
}
