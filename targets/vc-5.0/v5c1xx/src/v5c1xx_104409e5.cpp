// 0x104409e5 OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *f0; int unk4; S4 *f8; };
struct S2 { S4 *f0; };
struct S3 { int f0; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int f10; short unk14; unsigned char f16_0 : 1; unsigned char f16_1 : 7; };

int fn_104409e5(S1 *p1, S2 *p2, S3 *p3)
{
    S4 *v1;

    p3->f0 = 0;
    p2->f0 = 0;
    if (p1 == 0) {
        return 1;
L10440a0d:
        p3->f0 += v1->f10;
        if (!(p1 = p1->f0)) {
            return 1;
        }
    }
    if ((v1 = p1->f8)->f0 != 4) {
        if (!v1->f16_0) {
            goto L10440a0d;
        }
        p2->f0 = v1;
        return 0;
    }
    return 1;
}
