// 0x1070ba92 OPEN flags=/O2 /Gr /Ow size=173
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptHoistOutSideEffect in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int fc; int unk10; S2 *f14; S3 *f18; int unk1c; int unk20; int unk24; S1 *f28; S1 *f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { S3 *f0; };
struct S4 { int unk0; int unk4; int unk8; S4 *fc; short unk10; unsigned char f12; };
int fn_10701b9d(S3 *);
int fn_107034d4(S1 *);
int fn_1070758a(S4 *);
S4 *fn_10732e09(S1 *, unsigned int);
struct Locals0 { int v1; S2 *v5; };
struct Locals1 { S4 *v0; S3 *v6; S3 *v7; };

int fn_1070ba92(S1 *p1)
{
    Locals1 v1;
    Locals0 v3;
    S4 *v10;

    v3.v1 = 1 << p1->f8;
    if (v3.v1 & 0xffe) {
        goto L2;
    }
    if (fn_107034d4(p1) != 0) {
        p1->fc = 0;
        for (v10 = fn_10732e09(p1, 0); 1; v10 = v1.v0) {
            if (!v10) {
                return 0;
            }
            v1.v0 = v10->fc;
            v10->f12 = 1;
            fn_1070758a(v10);
        }
    }
    for (v1.v7 = p1->f18; v1.v7 != 0; v1.v7 = v1.v7->f0) {
        fn_1070ba92((S1 *)v1.v7);
    }
    return 1;
L2:
    if (v3.v1 & 0x60) {
        if (p1->f28) {
            if (!((1 << p1->f28->f8) & 6)) {
                goto L1070baab;
            }
            if (!p1->f28->f14->f14) {
                goto L;
            }
        }
        if (p1->f2c != 0) {
            if (!((1 << p1->f2c->f8) & 6)) {
L:
                goto L1070baab;
            }
            if (!p1->f2c->f14->f14) {
                goto L1070baab;
            }
        }
        p1 = p1->f28 == p1->f2c ? p1 : p1->f28;
    }
L1070baab:
    if (6 & (1 << p1->f8)) {
        if (!(v1.v6 = (v3.v5 = p1->f14)->f14) || !fn_1070ba92((S1 *)v1.v6)) {
            return 1;
        }
        fn_10701b9d(v1.v6);
    }
    return 1;
}
