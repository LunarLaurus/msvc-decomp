// 0x10724f3c OPEN flags=/O2 /Gr /Ow size=501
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
struct S1 { S1 *f0; S4 *f4; };
struct S2 { int f0; };
struct S3 { S9 *f0; int unk4[14]; int f3c; };
struct S4 { S5 *f0; int unk4; int unk8; int unkc; short unk10; unsigned char f12; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S6 { int unk0; int unk4; int unk8; unsigned int fc; char unk10; unsigned char f11_0 : 7; unsigned char f11_7 : 1; short unk12; int f14; S7 *f18; };
struct S7 { int unk0; char unk4; unsigned char f5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; };
struct S8 { int unk0[26]; int f68; };
struct S9 { int unk0; unsigned char f4; };
S2 *fn_107015e7(S2 *);
S2 *fn_1070189b(int);
int fn_107018fc(S2 *, int);
int fn_10702230(S2 *, S2 *);
int fn_1070233f(S2 *);
int fn_1070285f(S2 *);
int fn_10702b18(S2 *, S2 *);
int fn_10702b67(S2 *, S2 *);
int fn_10703016(S6 *);
int fn_10711ecd(S2 *, S2 *);
S8 *fn_10712044(S4 *);
S3 *fn_10715074(int);
int fn_10724d6a(int, int);
S6 *fn_10725c56(S4 *, int);
int fn_10725d94(S4 *, S7 *, S8 *);

short fn_10724f3c(S1 *p1, S2 *p2, int p3)
{
    S7 *v0;
    S2 *v5;
    S8 *v3;
    int v1;
    S1 *v24;
    int v4;
    S3 *v6;
    S1 *v8;
    S4 *v11;
    S2 *v14;
    S6 *v15;
    S2 *v17;
    S2 *v19;
    S2 *v2;

    for (v2 = fn_1070189b(6), v4 = fn_1070233f(p2); v4 != -1; v4 = fn_1070233f(0)) {
        if ((v6 = fn_10715074(v4))->f0->f4 != 0xd) {
            if (v6->f3c <= 0) {
                goto L10724f7d;
            }
            fn_107018fc(v2, v4);
        }
L10724f7d:
        ;
    }
    v8 = p1;
    if (p1 != 0) {
        goto L1072503c;
    }
    return fn_1070285f(v2);
    for (;;) {
        if (!(v24 = v24->f0)) {
            fn_10702b67(v19, v17);
            v0 = v15->f18;
            if (!v19->f0 || (v0->f3c <= 0)) {
                fn_10702b18(v14, v17);
                fn_10702b18(v17, v19);
                fn_10702b18(p2, v17);
                v11->f12 = 0;
                fn_107018fc(v14, v1 = v0->f1c);
                fn_107018fc(p2, v1);
                if ((v3 = fn_10712044(v11))->f68 != 0) {
                    fn_10724d6a(v3->f68, v15->f14);
                }
                if (v15->f11_7) {
                    fn_10725d94(v11, v0, v3);
                }
                fn_10703016(v15);
                v15->fc = v0->f1c;
                v0->f5 |= 8;
                goto L10725014;
            }
L10725014:
            fn_1070285f(v17);
            fn_1070285f(v19);
            do {
                if (!(v8 = v8->f0)) {
                    return fn_1070285f(v2);
                }
L1072503c:
                v11 = v8->f4;
            } while (!v11 || (!fn_10711ecd(v14 = v11->f0->f14, v2) || (v11->f12 != 1) || !(v15 = fn_10725c56(v11, p3))));
            fn_10702b67(v17 = fn_107015e7(v14), v2);
            v19 = fn_1070189b(6);
            v24 = p1;
        }
        if (!(!v24->f4 || (v24 == v8)) && fn_10711ecd(v5 = v11->f0->f14, v17)) {
            fn_10702230(v19, v5);
        }
    }
}
