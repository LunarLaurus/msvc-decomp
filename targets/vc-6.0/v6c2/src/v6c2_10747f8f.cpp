// 0x10747f8f OPEN flags=/O2 /Gr size=214
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptSaveSubsumeInductionVariableInfo in the debug symbols of a later release of this program.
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
struct S1 { int unk0; int unk4; int unk8; int unkc; S1 *f10; int unk14; int unk18; S2 *f1c; S3 *f20; int unk24; int f28; int f2c; S9 *f30; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0[19]; S6 *f4c; };
struct S6 { int f0; S7 *f4; };
struct S7 { int unk0; int unk4; int unk8; S8 *fc; short unk10; char unk12; unsigned char f13; };
struct S8 { int unk0; int f4; int unk8; int unkc; short unk10; char unk12; unsigned char f13; };
struct S9 { S9 *f0; S10 *f4; };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S11 *f18; };
struct S11 { int f0; };
S9 *fn_10701011(int, int);
S10 *fn_10701ed1(S8 *);
int fn_10702130(S10 *, int, int);
int fn_1074586b(S4 *);
int fn_10762d93(S8 *, int);
int fn_10763185(int, S1 *);
struct Locals0 { int v0; S9 *v11; };
struct Locals1 { int v13; S3 *v3; S2 *v1; };

void fn_10747f8f(S1 *p1)
{
    Locals1 v2;
    Locals0 v0;
    S1 *v4;
    S4 *v5;
    S8 *v9;
    S6 *v7;
    S7 *v8;
    int v10;
    S10 *v12;
    S11 *v14;
    int v15;

    if (p1->f28 != 0) {
        v4 = p1->f10;
        v2.v1 = v4->f1c;
        v2.v3 = v2.v1->f0;
        if (v2.v3 == v4->f20) {
            goto L10747f9c;
        }
        do {
            if (v2.v3->f4 != 0x15b) {
                goto L;
            }
            v5 = v2.v3->f1c;
            if (!fn_1074586b(v5)) {
                goto L10747fbe;
            }
            v7 = v5->f14->f4c;
            if (!v7 || (v7->f0 != 0)) {
                goto L10747fbe;
            }
            v8 = v7->f4;
            if ((v8->f13 != 4) || ((v9 = v8->fc)->f13 != 4)) {
                goto L10747fbe;
            }
            v10 = v9->f4;
            if (((v10 != 0x16d) && (v10 != 0x16e)) || !fn_10762d93(v9, p1->f2c)) {
                goto L10747fbe;
            }
            v0.v11 = fn_10701011(0xd, 8);
            v12 = fn_10701ed1(v9);
            v2.v13 = fn_10763185(v12->f18->f0, p1);
            v14 = v12->f18;
            if (v2.v13 != (v15 = v14->f0)) {
                fn_10702130(v12, v15, v2.v13);
            }
            v0.v11->f4 = v12;
            v0.v11->f0 = p1->f30;
            p1->f30 = v0.v11;
L:
L10747fbe:
            v2.v3 = v2.v3->f0;
        } while (v2.v3 != v4->f20);
    } else {
        v4 = p1;
    }
L10747f9c:
    ;
}
