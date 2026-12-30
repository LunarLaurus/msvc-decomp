// 0x0044ca36 OPEN flags=/O2 /Gr /Ow size=130
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; int unk8; int unkc; short unk10; unsigned char f12_0 : 1; unsigned char f12_1 : 1; unsigned char f12_2 : 6; char unk13; int unk14; S2 *f18; S4 *f1c; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 4; unsigned char f11_4 : 1; unsigned char f11_5 : 3; short unk12; S5 *f14; S3 *f18; };
struct S3 { int unk0; unsigned char f4; unsigned char f5_0 : 4; unsigned char f5_4 : 1; unsigned char f5_5 : 3; short unk6; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; S6 *f20; };
struct S4 { unsigned int f0; };
struct S5 { int unk0; unsigned char f4; };
struct S6 { int f0; };

int fn_0044ca36(S1 *p1, int p2)
{
    S2 *v0;

    if (p1->f4 == 0x139) {
        return 0;
    }
    if (p1->f12_1) {
        return 0;
    }
    if (p1->f1c->f0 != 0) {
        return 0;
    }
    for (v0 = p1->f18; v0 != 0; v0 = v0->f0) {
        if (v0->f8 == 1) {
            if ((v0->f18->f4 != 2) || v0->f11_4) {
                return 0;
            }
            if (p2 && (v0->f14->f4 != 0xd)) {
                if (v0->f18->f10 != 0) {
                    goto L0044caa4;
                }
                if (v0->f18->f20->f0 == 0) {
                    return 0;
                }
            }
L0044caa4:
            if (v0->f18->f5_4) {
                return 0;
            }
        }
    }
    return 1;
}
