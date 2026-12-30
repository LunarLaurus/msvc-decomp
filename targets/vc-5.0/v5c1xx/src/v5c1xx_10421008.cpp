// 0x10421008 OPEN flags=/O2 size=252
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S8 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S9 *f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S5 *f10; };
struct S5 { int unk0; int unk4; int unk8; int unkc; S10 *f10; };
struct S6 { int f0; int f4; };
struct S7 { int fn_1041b0cf(int, int, int); };
struct S8 { int unk0[14]; short unk38; char unk3a; unsigned char f3b_0 : 5; unsigned char f3b_5 : 1; unsigned char f3b_6 : 2; };
struct S9 { char unk0; unsigned char f1_0 : 3; unsigned char f1_3 : 1; unsigned char f1_4 : 4; };
struct S10 { S11 *f0; };
struct S11 { int unk0; int unk4; int f8; };
extern S7 *g_104cc528;
S2 *fn_10411b98(int);
S6 *fn_104120cb(int, int, int, int, int, int);
int fn_104169e5(int);
int fn_10418a86(S5 *);
S3 *fn_1041ad7f(int, int, S2 *);
int fn_1041b2b3(S3 *);
int fn_10421104(int);
int fn_10421140(int, int);

int fn_10421008(S1 *p1, int p2, int p3, int p4, int p5)
{
    int v1;
    int v0;
    S2 *v2;
    S3 *v3;
    int v5;
    S5 *v7;
    S6 *v8;
    int v9;

    if (p3 == 1) {
        if (p1->f20->f3b_5) {
            goto L1042101f;
        }
        p3 = 3;
    } else {
L1042101f:
        if ((p3 == 3) && p1->f20->f3b_5) {
            p3 = 2;
        }
    }
    v0 = g_104cc528->fn_1041b0cf(0x53, p2, 1);
    v2 = fn_10411b98(fn_10421104(p3));
    if (p4) {
        v2->f10->f1_3 = 1;
    }
    v3 = fn_1041ad7f(0x53, v0, v2);
    if ((v5 = fn_104169e5(v1 = fn_10421140(p3, p5))) < 0) {
        return 0;
    }
    fn_1041b2b3(v3);
    v9 = (v8 = fn_104120cb((v7 = v3->f14->f10)->f10->f0->f8, v0, v1, v5, 0, 1)) ? v8->f4 != 0 ? v8->f4 : v8->f0 : 0;
    if (!v9) {
        return 0;
    }
    if (!v7) {
        return 0;
    }
    v7->f10->f0->f8 = v9;
    return fn_10418a86(v7);
}
