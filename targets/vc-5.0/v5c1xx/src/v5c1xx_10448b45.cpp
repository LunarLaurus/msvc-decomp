// 0x10448b45 OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; unsigned short f14; unsigned char f16_0 : 1; unsigned char f16_1 : 7; };
struct S3 { int unk0; S4 *f4; };
struct S4 { int unk0; int unk4; unsigned short f8; };
extern char g_104cf001;
int fn_104918e0(int, int);

short fn_10448b45(S1 *p1, S2 *p2)
{
    unsigned short v1;
    int v0;

    if (p2->f16_0) {
        v0 = 2;
        goto L10448b5c;
    }
    v0 = g_104cf001;
L10448b5c:
    if ((v1 = p1->f10->f4->f8 * v0) == 0) {
L10448b73:
        v1 = p2->f14;
    } else {
        if (v1 >= p2->f14) {
            goto L10448b73;
        }
        fn_104918e0(0x75, p2->f10);
    }
    return v1;
}
