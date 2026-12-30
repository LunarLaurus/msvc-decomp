// 0x1043970e OPEN flags=/O2 size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[9]; S3 *f24; };
struct S2 { int unk0[9]; S4 *f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; int unk34; short unk38; unsigned char f3a; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; int unk34; short unk38; unsigned char f3a; };

void fn_1043970e(S1 *p1, S2 *p2, int p3)
{
    int v0;
    char v3;
    char v6;

    v0 = 0;
    do {
        if ((v3 = v0 != 0 ? p1->f24->f3a >> 7 : (bool)((p1->f24->f3a >> 6) & 1)) == 0) {
            if ((v6 = v0 != 0 ? p2->f24->f3a >> 7 : (bool)((p2->f24->f3a >> 6) & 1)) != 0) {
                if (v0 == 1) {
                    p1->f24->f30 = p2->f24->f30 + p3;
                    p1->f24->f3a |= -0x80;
                } else {
                    p1->f24->f3a |= 0x40;
                    if (v0 != 0) {
                        goto L10439744;
                    }
                    p1->f24->f14 = p2->f24->f14;
                }
            }
        }
L10439744:
        ;
    } while (++v0 < 2);
}
