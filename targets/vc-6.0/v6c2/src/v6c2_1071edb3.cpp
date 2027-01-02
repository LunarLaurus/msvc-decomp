// 0x1071edb3 OPEN flags=/O2 /Gr /Ow size=729
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SzoResizeCmp in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; unsigned int f4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { S4 *f0; unsigned int unk4; unsigned char f8; char unk9; unsigned short fa; };
extern int g_107ac0b0;
int fn_1071c64a(S4 *);
int fn_1071f0cf(S4 *);
int fn_1071f970(S4 *);
int fn_10722488(S3 *, int);
int fn_10722c9c(S3 *, int);
int fn_10722d3d(int);
int fn_10722d92(S4 *);
struct Locals0 { S4 *v3; S4 *v10; S4 *v4; };
struct Locals1 { S4 *v11; S4 *v7; S4 *v5; };
struct Locals2 { S4 *v6; S4 *v8; S4 *v9; };

int fn_1071edb3(int p1, S1 *p2)
{
    Locals2 v4;
    Locals1 v3;
    Locals0 v2;
    S4 *v0;
    int v13;
    S3 *v1 = p2->f14->f14;

    {
        {
            if (v1->f4 != 0x17d) {
                v13 = 0;
            } else if ((0xf000 & v1->fa) != 0x4000) {
                if ((v1->fa & 0xfff) > 4) {
                    v13 = 0;
                } else {
                    if (!(v0 = v1->f18)) {
                        goto L1071ee0c;
                    }
                    if ((v0->fa & 0xfff) > 4) {
                        v13 = 0;
                    } else {
L1071ee0c:
                        if ((v0->fa & 0xf000) != 0x4000) {
                            if ((v1->fa & 0xfff) == 1) {
                                v13 = 0;
                            } else {
                                if ((fn_1071c64a(v0) + (4 - (v0->fa & 0xfff)) * 8) < 0x18) {
L1071ee50:
                                    if ((fn_1071f0cf(v3.v5 = v1->f18) != 0) || ((fn_1071c64a(v3.v5) + (4 - (v3.v5->fa & 0xfff)) * 8) >= 0x19)) {
                                        goto L1071ef5c;
                                    }
                                    while (1) {
                                        if ((v1->fa & 0xfff) == 2) {
                                            if (((v1->fa & 0xf000) == 0x2000) && (fn_10722d92(v3.v11 = v1->f18) >= 0x10)) {
                                                if (fn_10722d92(v2.v3 = v3.v11->f0) >= 0x10) {
                                                    fn_10722c9c(v1, 4);
                                                    return 1;
                                                }
                                                if (g_107ac0b0 && (v2.v3->f8 == 7)) {
                                                    fn_10722c9c(v1, 4);
                                                    return 1;
                                                }
                                            }
                                            return 0;
                                        }
                                        if (((fn_1071c64a(v3.v7 = v1->f18) + (4 - (0xfff & v3.v7->fa)) * 8) >= 0x10) && (((fn_1071c64a(v4.v8 = v3.v7->f0) + (4 - (v4.v8->fa & 0xfff)) * 8) >= 0x10) && (fn_10722d3d(p1) && fn_10722488(v1, 2)))) {
                                            break;
                                        }
                                        if (fn_1071f970(v4.v9 = v1->f18) != 0) {
                                            goto L1071efe4;
                                        }
                                        if ((fn_1071c64a(v4.v9) + (4 - (v4.v9->fa & 0xfff)) * 8) < 0x11) {
                                            return 0;
L1071ef5c:
                                            if (fn_1071f0cf(v4.v6 = v3.v5->f0) == 0) {
                                                if ((fn_1071c64a(v4.v6) + (4 - (v4.v6->fa & 0xfff)) * 8) < 0x19) {
                                                    continue;
                                                }
                                            }
                                        } else {
L1071efe4:
                                            v2.v10 = v4.v9->f0;
                                            if (fn_1071f970(v2.v10)) {
                                                do {
                                                    if (fn_10722488(v1, 2) == 0) {
                                                        return 0;
                                                    }
                                                    fn_10722c9c(v1, 2);
                                                    return 1;
L1071f00a:
                                                    ;
                                                } while ((fn_1071c64a(v2.v10) + (4 - (v2.v10->fa & 0xfff)) * 8) >= 0x11);
                                                return 0;
                                            }
                                            goto L1071f00a;
                                        }
                                        if (fn_10722488(v1, 1)) {
                                            fn_10722c9c(v1, 1);
                                            return 1;
                                        }
                                        continue;
                                    }
                                    fn_10722c9c(v1, 2);
                                } else {
                                    v2.v4 = v0->f0;
                                    if (((fn_1071c64a(v2.v4) + (4 - (v2.v4->fa & 0xfff)) * 8) < 0x18) || (!fn_10722d3d(p1) || !fn_10722488(v1, 1))) {
                                        goto L1071ee50;
                                    }
                                    fn_10722c9c(v1, 1);
                                }
                                v13 = 1;
                            }
                        } else {
                            v13 = 0;
                        }
                    }
                }
            } else {
                v13 = 0;
            }
            return v13;
        }
    }
}
