// 0x1075106e OPEN flags=/O2 /Gr /Ow size=149
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S4 *f18; S4 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; unsigned char f4; unsigned char f5_0 : 1; unsigned char f5_1 : 1; unsigned char f5_2 : 6; short unk6; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
struct S4 { S4 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };

int fn_1075106e(S1 *p1, S2 *p2)
{
    char v4;
    S4 *v19;
    int v2;
    int v0;
    S3 *v1;
    S4 *v7;

    if (p2->f8 == 2) {
        v1 = p2->f14;
        if ((p1->f8 == 0xe) || (p1->f8 == 0x12)) {
            if (!v1->f5_1 && ((v1->f4 == 3) || (v1->f4 == 4) || ((v1->f4 == 5) || (v1->f4 == 6)))) {
                v2 = 0;
                goto L107510ba;
            }
            return 1;
        }
        v2 = 0;
        goto L107510ba;
L1075109c:
        for (v7 = p1->f18; ; v7 = p1->f1c) {
            for (; v7 != 0; v7 = v7->f0) {
                if (v7->f8 == 2) {
                    goto L107510c3;
                }
                if (v7->f8 == 6) {
                    if (v1->f5_1 || !((v1->f4 == 3) || (v1->f4 == 4) || (v1->f4 == 5) || (v1->f4 == 6))) {
                        return 1;
                    }
                    goto L107510ae;
                }
L107510ae:
                ;
            }
            if (++v2 >= 2) {
                return 0;
            }
L107510ba:
            if (v2 != 0) {
                goto L1075109c;
            }
        }
L107510c3:
        if (v7->f14->f8 == v1->f8) {
            if ((v7->f14 == v1) || ((v7->f14->f24 < (v1->f20 + v1->f24)) && (v1->f24 < (v7->f14->f20 + v7->f14->f24)))) {
                return 1;
            }
        }
        goto L107510ae;
    }
    if ((p1->f8 == 0xe) || (p1->f8 == 0x12)) {
        return 1;
    }
    v0 = 0;
L1079465a:
    if (v0 != 0) {
        goto L107946a4;
    }
    for (v19 = p1->f1c;;) {
        for (; v19 != 0; v19 = v19->f0) {
            if (v19->f8 != 2) {
                goto L107946a9;
            }
            if (v19->f14->f5_1) {
                return 1;
            }
            if ((v4 = v19->f14->f4) != 3) {
                if ((v4 == 4) || (v4 == 5)) {
                    goto L10794690;
                }
                if (v4 != 6) {
                    return 1;
                }
            }
L10794690:
            ;
        }
        if (++v0 < 2) {
            goto L1079465a;
        }
        return 0;
L107946a4:
        v19 = p1->f18;
    }
L107946a9:
    if (v19->f8 == 6) {
        return 1;
    }
    goto L10794690;
}
