// 0x1074c180 OPEN flags=/O2 /Gr /Ow size=145
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RdrTopStackHoistCalls in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S1 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; S4 *f18; int f1c; };
struct S2 { int unk0; int unk4; S1 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
struct S4 { S4 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_10701ed1(int);
int fn_1070b315(S1 *, int);
S1 *fn_107272fd(S1 *);
int fn_10756e1a(S1 *);

void fn_1074c180(S1 *p1, S2 *p2)
{
    unsigned char v0;
    int v2;
    S4 *v11;
    unsigned char v6;
    S4 *v9;
    S3 *v4;
    int v13;

    v0 = p1->f8;
    v2 = 1 << v0;
    if (!(v2 & 0xffe)) {
        goto L1074c1b9;
    }
L1074c197:
    if (!(v2 & 0x2) && !(v2 & 0x4)) {
        goto L;
    }
    v4 = p1->f14;
    p1 = v4->f14;
    if (!p1) {
        return;
    }
    v6 = p1->f8;
    v2 = 1 << v6;
    if (v2 & 0xffe) {
        p1 = p1;
        goto L1074c197;
    }
L1074c1b9:
    if (p1->f8 == 0xe) {
        fn_10756e1a(p1);
        if (p2->f8 == p1) {
            goto L10786064;
        }
        p2->f8 = fn_107272fd(p1);
        return;
    }
    v9 = p1->f18;
    while (v9 != 0) {
        v11 = v9->f0;
        if ((1 << v9->f8) & 6) {
            if (!(v13 = v9->f14->f14)) {
                goto L1074c1d8;
            }
            fn_1074c180((S1 *)v13, p2);
        }
L1074c1d8:
        v9 = v11;
    }
L:
    return;
L10786064:
    fn_1070b315(p1, fn_10701ed1(p1->f1c));
    p2->f8 = p1->f0;
}
