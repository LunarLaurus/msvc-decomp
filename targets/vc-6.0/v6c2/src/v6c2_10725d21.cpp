// 0x10725d21 OPEN flags=/O2 /Gr /Ow size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// CanRecalc in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; int unkc; short unk10; unsigned char f12_0 : 1; unsigned char f12_1 : 1; unsigned char f12_2 : 6; char unk13; int unk14; S2 *f18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 4; unsigned char f11_4 : 1; unsigned char f11_5 : 3; short unk12; int unk14; S3 *f18; };
struct S3 { int unk0; unsigned char f4; unsigned char f5_0 : 4; unsigned char f5_4 : 1; unsigned char f5_5 : 3; };
int fn_107034d4(S2 *);
struct Locals0 { S2 *v1; S3 *v3; };

int fn_10725d21(S1 *p1)
{
    Locals0 v2;

    if (p1->f4 == 0x163) {
        return 0;
    }
    if (p1->f12_1) {
        return 0;
    }
    if (p1->f1c->f0 != 0) {
        return 0;
    }
    if (fn_107034d4(p1->f1c) != 0) {
        return 0;
    }
    v2.v1 = p1->f18;
    if (v2.v1) {
        goto L1;
    }
    return 1;
L10725d5d:
    v2.v1 = v2.v1->f0;
    if (!v2.v1) {
        return 1;
    }
L1:
    if (fn_107034d4(v2.v1) == 0) {
        if (v2.v1->f8 != 1) {
            goto L10725d5d;
        }
        v2.v3 = v2.v1->f18;
        if (v2.v3->f4 == 2) {
            goto L;
        }
        return 0;
L:
        if (!v2.v1->f11_4 && !v2.v3->f5_4) {
            goto L10725d5d;
        }
    }
    return 0;
}
