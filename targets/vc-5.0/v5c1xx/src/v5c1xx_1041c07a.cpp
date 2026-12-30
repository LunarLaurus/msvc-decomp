// 0x1041c07a OPEN flags=/O2 size=137
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; char unk4; unsigned char f5_0 : 6; unsigned char f5_6 : 1; unsigned char f5_7 : 1; short unk6; int unk8; int unkc; S3 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; };
struct S2 { unsigned char f0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; short unk2; int unk4; int unk8; int unkc; int f10; int f14; };
struct S3 { unsigned short f0; unsigned short f2_0 : 8; unsigned short f2_8 : 1; unsigned short f2_9 : 7; S4 *f4; };
struct S4 { unsigned char f0_0 : 1; unsigned char f0_1 : 7; char unk1; unsigned short f2_0 : 8; unsigned short f2_8 : 1; unsigned short f2_9 : 7; int f4; };
int fn_10415a3f(S3 *, S2 *);
int fn_1048afa4(int, S2 *);
char fn_104918e0(int, int);

int fn_1041c07a(S1 *p1, S2 *p2)
{
    int v4;
    S4 *v1;
    int v3;

    if (p2) {
        if (p2->f1_0 == 3) {
            if (v3 = (v1 = p1->f10->f4) != 0) {
                if (!((v1->f4 != 0) || !v1->f0_0) && v1->f2_8) {
                    goto L1041c0d5;
                }
                if (v1 != 0) {
                    goto L1041c092;
                }
            }
            if (!(p1->f10->f0 & 0x240) || !p1->f10->f2_8) {
                goto L1041c092;
            }
L1041c0d5:
            p1->f28 = p2->f10;
            p1->f2c = p2->f14;
            p1->f5_6 = 1;
        }
L1041c092:
        if (!p2->f1_0) {
            if (p2->f0 != 0x98) {
                goto L1041c09c;
            }
            fn_104918e0(0x113, p2->f10);
            return 0;
        }
    }
L1041c09c:
    if (!(v4 = fn_10415a3f(p1->f10, p2))) {
        fn_1048afa4(0x74, p2);
    }
    return v4;
}
