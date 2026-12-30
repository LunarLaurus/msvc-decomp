// 0x1061b99b OPEN flags=/O2 size=151
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; };
struct S2 { unsigned char f0; char unk1; short unk2; unsigned char f4_0 : 2; char f4_2 : 1; unsigned char f4_3 : 5; char unk5; short unk6; int unk8; int unkc; S3 *f10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
struct S3 { int unk0; S4 *f4; };
struct S4 { short unk0; unsigned char f2; };
extern int g_1065f3a8;
S1 *fn_10610519(S2 *, int);
S1 *fn_1061ba32(S2 *);
S1 *fn_1061d2f3(S1 *);
int fn_1061e346(S3 *, int, int, int);
int fn_106460be(int, int);

S1 *fn_1061b99b(S2 *p1)
{
    S1 *v0;

    if (p1->f0 == 5) {
        return fn_1061ba32(p1);
    }
    if (p1->f1c_0 == 5) {
        if (!p1->f4_2 || (g_1065f3a8 != 0)) {
            goto L1061b9af;
        }
        fn_106460be(0x67, 0x31);
    }
L1061b9af:
    if (!(v0 = fn_10610519(p1, 0))) {
        return 0;
    }
    if (p1->f0 != 7) {
        if (p1->f0 == 8) {
            goto L1061ba00;
        }
        if (p1->f0 != 6) {
            return p1->f4_2 ? v0 : fn_1061d2f3(v0);
        }
    }
L1061ba00:
    if (p1->f10 && p1->f10->f4) {
        v0->f4 = fn_1061e346(p1->f10, 0xb, p1->f10->f4->f2 & 0x73, 0);
        return v0;
    }
    return 0;
}
