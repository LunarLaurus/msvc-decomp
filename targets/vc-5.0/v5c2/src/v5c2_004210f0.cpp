// 0x004210f0 OPEN flags=/O2 /Gr /Ow size=107
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; int unk20[24]; S3 *f80; };
struct S2 { int unk0; S2 *f4; int f8; };
struct S3 { int unk0; int unk4; int unk8; S1 *fc; int unk10; S1 *f14; S1 *f18; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S1 *f14; };
int fn_004029e9(int, int, S1 *);
int fn_0041a4f0(int, S1 *);
int fn_00441d59(S3 *, S1 *);

int fn_004210f0(int p1, S1 *p2, S1 *p3)
{
    S3 *v3;
    S2 *v0;

    for (v0 = p2->f8; v0 != 0; v0 = v0->f4) {
        fn_004029e9(p1, v0->f8, p3);
    }
    if ((v3 = p2->f80) != 0) {
        if (v3->fc == p2) {
            v3->fc = p3;
            goto L00421143;
        }
L00421143:
        if (v3->f14 == p2) {
            v3->f14 = p3;
            goto L0042114c;
        }
L0042114c:
        if (v3->f18 == p2) {
            fn_00441d59(v3, p3);
        }
    }
    if (p2->f1c->f0->f8 == 0x19) {
        p2->f1c->f0->f14 = p3;
    }
    return fn_0041a4f0(p1, p2);
}
