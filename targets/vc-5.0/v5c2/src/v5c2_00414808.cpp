// 0x00414808 OPEN flags=/O2 /Gr /Ow size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; char unk4; unsigned char f5_0 : 1; unsigned char f5_1 : 1; unsigned char f5_2 : 6; unsigned char f6_0 : 4; unsigned char f6_4 : 1; unsigned char f6_5 : 3; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; S1 *f8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14_0 : 8; unsigned int f14_8 : 1; unsigned int f14_9 : 23; };

int fn_00414808(int p1, S1 *p2, S2 *p3, int p4)
{
    S3 *v0 = p3->f18;
    S1 *v1;

    while (v0 != 0) {
        v1 = v0->f14->f8;
        if (p4 != 0) {
            if (!(v1->f5_1 || v1->f6_4)) {
                v1->f0->f14_8 = 0;
            }
            goto L0041482f;
        }
        if (v1 == p2) {
            return 1;
        }
L0041482f:
        v0 = v0->f0;
    }
    return 0;
}
