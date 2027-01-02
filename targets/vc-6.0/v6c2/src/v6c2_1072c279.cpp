// 0x1072c279 OPEN flags=/O2 /Gr /Ow size=270
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GetUserVars in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S2 { S6 *f0; };
struct S3 { int f0; };
struct S4 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10; char unk11; short unk12; S6 *f14; };
struct S6 { int unk0; char unk4; unsigned char f5; short unk6; int unk8; int unkc; int unk10; int f14; };
int fn_10702230(int, int);
int fn_1070285f(int);
int fn_1072c024(S6 *, int);

int fn_1072c279(S1 *p1, int p2, S2 *p3, S3 *p4)
{
    S4 *v0;
    int v9;
    unsigned char v3;
    S5 *v4;
    unsigned char v7;
    int v1;
    S6 *v10;
    int v11;
    int v12;

    v0 = p1->f14;
    v1 = 0;
    if (v0->f4 == 0x17d) {
        goto L1078a648;
    }
    v3 = v0->f8;
    if (v3 == 0xe) {
        goto L1072c37d;
    }
    if (v3 == 0x12) {
        goto L1072c37d;
    }
    v4 = v0->f18;
    if (!v4) {
        goto L1072c2c4;
    }
    goto L1072c326;
L1072c2c2:
L1072c2c4:
    return v1;
L1072c2d0:
    if (v4->f10 & 0x20) {
        p2 = p2;
        goto L1072c31f;
    }
    if ((1 << v7) & 6) {
        if (v4->f14->f14 != 0) {
            goto L1072c341;
        }
    }
    v10 = v4->f14;
    if (!(v10->f5 & 8)) {
        goto L1072c337;
    }
    v11 = fn_1072c024(v10, p2);
    v12 = p4->f0;
    if (v12 != 0) {
        fn_10702230(v12, v11);
        fn_1070285f(v11);
    } else {
        p4->f0 = v11;
    }
    if (v1 == -1) {
        goto L1072c315;
    }
    v1 += 1;
L1072c315:
    p3->f0 = v10;
L1072c31f:
    if (!(v4 = v4->f0)) {
        goto L1072c2c2;
    }
    p2 = p2;
L1072c326:
    v7 = v4->f8;
    if ((unsigned char)v7 <= 0) {
        p2 = p2;
        goto L1072c31f;
    }
    if ((unsigned char)v7 <= 2) {
        goto L1072c2d0;
    }
    if (v7 != 6) {
        goto L;
    }
L1072c337:
    v1 = -1;
    p2 = p2;
    goto L1072c31f;
L1072c341:
    v9 = fn_1072c279((S1 *)v4->f14, p2, p3, p4);
    if (v9 == -1) {
        goto L1072c367;
    }
    if (v1 == -1) {
L:
        p2 = p2;
        goto L1072c31f;
    }
    v1 += v9;
    goto L1072c31f;
L1072c367:
    v1 = -1;
    p2 = p2;
    goto L1072c31f;
L1072c37d:
    return -1;
L1078a648:
    return 0;
}
