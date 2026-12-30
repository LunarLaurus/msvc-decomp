// 0x1047f1b2 OPEN flags=/O2 size=122
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { unsigned char f0; char unk1; short unk2; S4 *f4; int unk8; int unkc; S5 *f10; S1 *f14; };
struct S2 { S1 *f0; };
struct S3 { int unk0; int f4; };
struct S4 { unsigned short f0; };
struct S5 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S6 *f14; };
struct S6 { S7 *f0; };
struct S7 { int unk0; int unk4; S5 *f8; };
S1 *fn_1042d481(int, S1 *);
S1 *fn_10471435(S1 *);
S1 *fn_104724e9(int, S1 *);

S1 *fn_1047f1b2(int p1, S2 *p2, S3 *p3)
{
    int v0;
    S1 *v1;
    S1 *v3;

    if (((v1 = p2->f0)->f4->f0 != 0x80c) && (v1->f4->f0 != 0x80e)) {
        return v1;
    }
    if ((v1 = fn_10471435(v1))->f0 != 0x53) {
        if (v1->f0 == 6) {
            goto L1047f1e0;
        }
L1047f218:
        return v1;
    }
    v1 = v1->f14;
L1047f1e0:
    if (v1->f10->f0_0 == 0x12) {
        v1->f10 = v1->f10->f14->f0->f8;
    }
    if (v3 = fn_1042d481(v0 = p3->f4, p2->f0)) {
        p2->f0 = v3;
        return v3;
    }
    v1 = fn_104724e9(p1, p2->f0);
    goto L1047f218;
}
