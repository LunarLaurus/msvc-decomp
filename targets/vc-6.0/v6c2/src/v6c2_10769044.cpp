// 0x10769044 OPEN flags=/O2 /Gr /Ow size=108
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; S2 *f1c; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; S6 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; S7 *f8; int unkc; int unk10; S1 *f14; };
struct S5 { S5 *f0; int unk4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S7 { int unk0; int unk4; int unk8; int fc; };
int fn_1070178e(S4 *, S1 *);
S3 *fn_10702a51(short);
int fn_10702c7b(S1 *, S2 *, S3 *);
int fn_10768fa4(S5 *);

void fn_10769044(S1 *p1)
{
    S2 *v0;
    S3 *v1;
    S5 *v3;

    if ((1 << (v0 = p1->f1c)->f8) & 6) {
        if (!v0->f14->f14) {
            goto L1076908e;
        }
        fn_10702c7b(p1, v0, v1 = fn_10702a51(v0->fa));
        if (v1->f14->f8->fc != 0) {
            fn_1070178e(v1->f14, p1);
            goto L1076908e;
        }
        v1->f14->f14 = p1;
    }
L1076908e:
    for (v3 = p1->f18; v3 != 0; v3 = v3->f0) {
        if (v3->f9_0) {
            fn_10769044((S1 *)v3);
            goto L107690a7;
        }
        fn_10768fa4(v3);
L107690a7:
        ;
    }
}
