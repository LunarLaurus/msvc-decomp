// 0x10756142 OPEN flags=/O2 /Gr /Ow size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; int fc; int unk10; S2 *f14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { S4 *f0; unsigned char f4; unsigned char f5_0 : 5; unsigned char f5_5 : 1; unsigned char f5_6 : 2; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S1 *f24; S1 *f28; };
struct S4 { int unk0; int unk4; int unk8; S1 *fc; };

void fn_10756142(S1 *p1)
{
    S1 *v2;
    S2 *v0 = p1->f4 != 0x14a ? p1->f20 : p1->f14;

    if (v0) {
        switch (v0->f8->f4) {
        case 3:
            if (v0->f8->f5_5) {
                v2 = v0->f8->f28;
                goto L10756177;
            }
            return;
        case 4:
        case 5:
        case 7:
        case 8:
            goto L10756172;
        case 6:
            v2 = v0->f8->f24;
            goto L10756177;
        default:
            goto L10756177;
        }
L10756172:
        v2 = v0->f8->f0->fc;
L10756177:
        if ((int)v2 > 0) {
            p1->fc = 4;
        }
    }
}
