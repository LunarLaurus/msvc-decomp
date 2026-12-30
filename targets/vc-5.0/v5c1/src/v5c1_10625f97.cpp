// 0x10625f97 OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; unsigned short f14; unsigned char f16_0 : 1; unsigned char f16_1 : 7; };
struct S3 { int unk0; S4 *f4; };
struct S4 { int unk0; int unk4; short f8; };
extern char g_10664971;
int fn_1060865b(int, int, int);

short fn_10625f97(S1 *p1, S2 *p2)
{
    unsigned short v4;

    if ((v4 = p1->f10->f4->f8 * (p2->f16_0 ? 2 : g_10664971)) != 0) {
        if (v4 < p2->f14) {
            if (v4 < (unsigned short)(p2->f14 - 1)) {
                fn_1060865b(1, 0x2d, p2->f10);
                return v4;
            }
            goto L10625fcd;
        }
        goto L10625fc9;
    }
L10625fc9:
    v4 = p2->f14;
L10625fcd:
    return v4;
}
