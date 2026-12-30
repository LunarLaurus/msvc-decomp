// 0x10760b59 OPEN flags=/O2 /Gr /Ow /Zp1 size=87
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
typedef struct S12 S12;
struct S1 { int unk0; int unk4; S6 *f8; };
struct S2 { S2 *f0; int f4; int unk8[15]; S4 *f44; S3 *f48; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S11 *f18; };
struct S4 { S4 *f0; S5 *f4; };
struct S5 { int f0; };
struct S6 { S8 *f0; S7 *f4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S10 *f20; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S9 *f1c; };
struct S9 { S10 *f0; };
struct S10 { S10 *f0; unsigned int f4; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; S12 *f14; };
struct S12 { int unk0[12]; short unk30; int f32; };
extern S2 *g_1079bc90;
int fn_107020fe(S10 *);
int fn_10703eed(int, int);
int fn_10760414(S10 *);

void fn_10760b59(S1 *p1)
{
    S3 *v6;
    S10 *v4;
    S5 *v5;
    S2 *v1;
    S4 *v3;
    S10 *v0;
    S10 *v13;

    for (v1 = g_1079bc90; v1 != 0; v1 = v1->f0) {
        if (v1->f4 == 2) {
            if (!(v6 = v1->f48) || !(v3 = v1->f44)) {
                goto L10760b73;
            }
            while (1) {
                if (v5 = v3->f4) {
                    fn_10703eed(v6->f18->f14->f32, v5->f0);
                }
                if (!(v3 = v3->f0)) {
                    goto L10760b73;
                }
            }
        }
L10760b73:
        ;
    }
    for (v4 = p1->f8->f4->f20, v13 = p1->f8->f0->f1c->f0; v13 != v4; v13 = v0) {
        v0 = v13->f0;
        if (v13->f4 >= 392) {
            if (v13->f4 > 393) {
                goto L10760b99;
            }
            fn_10760414(v13);
            fn_107020fe(v13);
        }
L10760b99:
        ;
    }
}
