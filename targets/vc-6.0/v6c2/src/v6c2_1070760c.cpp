// 0x1070760c OPEN flags=/O2 /Gr /Ow size=277
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; short unk10; unsigned char f12; char unk13; int unk14; S4 *f18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S3 *f28; S3 *f2c; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S4 { S4 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern unsigned char g_10709ff0[];
int fn_1070130c(S1 *);
int fn_10702c7b(S1 *, S2 *, S2 *);
int fn_10707721(S1 *, int);
int fn_107077f4(S1 *);
int fn_1070782e(S1 *);
S1 *fn_1070791f(S1 *);
S2 *fn_107441d4(S2 *, int);

S1 *fn_1070760c(S1 *p1)
{
    S2 *v0;
    S2 *v2;
    S3 *v4;
    S2 *v5;
    S4 *v10;

    switch (p1->f8) {
    default:
        goto L1070761d;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
        p1->f12 = 1;
        goto L10707626;
    }
L1070761d:
    fn_10707721(p1, 0);
L10707626:
    if (p1->f12 == 1) {
        fn_1070130c(p1);
        for (v10 = p1->f18; v10 != 0; v10 = v10->f0) {
            if (6 & (1 << v10->f8)) {
                if (!v10->f14->f14) {
                    goto L10707690;
                }
                fn_1070760c((S1 *)v10->f14->f14);
            }
L10707690:
            ;
        }
        fn_1070782e(p1);
        return p1;
    }
    fn_107077f4(p1);
    for (v0 = p1->f1c; v0 != 0; v0 = v2) {
        v2 = v0->f0;
        if ((1 << v0->f8) & 0x60) {
            if (v0->f28 && (!((1 << v0->f28->f8) & 6) || !v0->f28->f14->f14)) {
                goto L1070764e;
            }
            if ((v4 = v0->f2c) != 0) {
                if ((1 << v4->f8) & 6) {
                    if (v4->f14->f14 != 0) {
                        goto L107076e1;
                    }
                }
                goto L1070764e;
            }
L107076e1:
            if ((v0->f28 == v4) || (fn_1070760c((S1 *)v0->f28->f14->f14)->f4 != 0x15b) || ((v5 = fn_107441d4(v0, 0)) == v0)) {
                goto L1070764e;
            }
            fn_10702c7b(p1, v0, v5);
        }
L1070764e:
        ;
    }
    return fn_1070791f(p1);
}
