// 0x107692c2 OPEN flags=/O2 /Gr /Ow size=296
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int unk0[25]; int f64; int unk68; short f6c; };
struct S3 { S3 *f0; int unk4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; short unk10; char unk12; char f13; S4 *f14; S5 *f18; S3 *f1c; S3 *f20; int unk24[15]; int f60; int unk64; int unk68; short f6c; };
struct S4 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; int f30; };
struct S5 { S5 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
extern unsigned int g_1079f284;
S3 *fn_10701346(int, int);

int fn_107692c2(S1 *p1, S2 *p2, S3 *p3)
{
    S3 *v3;
    S5 *v29;
    S4 *v1;
    S3 *v13;
    S4 *v2;
    int v5;
    S4 *v0;
    S4 *v4;

    v2 = (S4 *)((int *)g_1079f284)[(int)p3];
    p3 = p1->f8->f0;
    if (p3) {
        v5 = p2->f64;
        do {
            if (fn_10701346(v5, p3->f6c) && (fn_10701346(p3->f60, p2->f6c) == 0)) {
                v13 = p3->f1c->f0;
                if (v13 != p3->f20) {
                    goto L1076936e;
                }
            }
L10769325:
            p3 = p3->f0;
        } while (p3 != 0);
        return 0;
    }
    return 0;
    for (;;) {
        for (v29 = v13->f18; v29 != 0; v29 = v29->f0) {
            if (v29->f8 == 3) {
                v1 = v29->f14;
                if (!v29->f14->f30) {
                    goto L10769359;
                }
                if (v1->f8 == v2->f8) {
                    goto L10795b6c;
                }
            }
L10769359:
            ;
        }
L10769363:
        v13 = v13->f0;
        if (v13 == p3->f20) {
            goto L10769325;
        }
L1076936e:
        if (!v13->f9_0 || !v13->f13) {
            goto L10769363;
        }
        if (v13->f13 & 8) {
            return 1;
        }
        if (!(v13->f13 & 2)) {
            if (!(v13->f13 & 4)) {
                v3 = v13->f1c;
                if (!v3) {
                    goto L10769363;
                }
                for (;;) {
                    if (v3->f8 == 2) {
                        v0 = v3->f14;
                        if (v0->f30 && (v0->f8 == v2->f8)) {
                            goto L107693b4;
                        }
                    }
L107693ac:
                    v3 = v3->f0;
                    if (!v3) {
                        goto L10769363;
                    }
                }
L107693b4:
                if (v0 != v2) {
                    if ((v0->f24 >= (v2->f20 + v2->f24)) || (v2->f24 >= (v0->f20 + v0->f24))) {
                        goto L107693ac;
                    }
                    return 1;
                }
                for (;;) {
                    return 1;
L10795b6c:
                    if (v1 == v2) {
                        return 1;
                    }
                    if ((v1->f24 >= (v2->f20 + v2->f24)) || (v2->f24 >= (v1->f24 + v1->f20))) {
                        goto L10769359;
                    }
                }
            }
            v4 = v13->f20->f0->f14->f8;
            if (v4->f8 == v2->f8) {
                if ((v4 == v2) || !((v4->f24 >= (v2->f20 + v2->f24)) || (v2->f24 >= (v4->f20 + v4->f24)))) {
                    return 1;
                }
                goto L10769363;
            }
            goto L10769363;
        }
    }
}
