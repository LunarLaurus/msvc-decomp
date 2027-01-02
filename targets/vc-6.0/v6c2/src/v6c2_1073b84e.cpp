// 0x1073b84e OPEN flags=/O2 /Gr /Ow size=214
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SchmdFindCBranchDep in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { S1 *f0; int unk4; char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; unsigned int unk10; S8 *f14; S9 *f18; S1 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; char unk38; unsigned char f39_0 : 7; char f39_7 : 1; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { int unk0; S1 *f4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S5 { unsigned int unk0; S5 *f4; S1 *f8; int unkc; unsigned int f10_0 : 1; unsigned int f10_1 : 18; unsigned int f10_19 : 1; unsigned int f10_20 : 12; unsigned short f14; };
struct S6 { S7 *f0; };
struct S7 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S10 *f14; S11 *f18; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int unk0; int unk4; int f8; };
struct S11 { int unk0; int unk4; int f8; };

S1 *fn_1073b84e(long p1, S2 *p2)
{
    S7 *v1;
    S1 *v0;
    S1 *v6;

    {
        S5 *v4;
        if ((unsigned int)(v6 = p2->f4->f1c->f4) <= 275) {
            if (((int)v6 != 0x113) && ((int)v6 != 0xf)) {
                if ((int)v6 == 0x16) {
                    goto L1073b871;
                }
                return v6;
            }
L1073b871:
            if (v4 = p2->f4->f8) {
                for (; 1; v4 = v4->f4) {
                    if (v4->f10_0) {
                        (v6 = v4->f8)->f39_7 = 1;
                    } else if (v4->f10_19 && (v6 = v4->f8->f1c)->f9_0) {
                        v1 = p2->f4->f1c->f18->f0;
                        if (v0 = v6->f1c) {
L1073b8ae:
                            if ((v1->f8 != 1) || ((v0->f8 != 1) || (v1->f18->f8 != v0->f18->f8))) {
                                goto L1073b911;
                            }
L1073b8c9:
                            v4->f14 = 1;
                            v4->f8->f39_7 = 1;
                            v4->f10_0 = 1;
                        }
                        v6 = v0;
                    }
L1073b8de:
                    if (v4->f4 == 0) {
                        break;
                    }
                }
                return v6;
            }
            return v6;
        }
        if ((int)v6 == 0x11b) {
            goto L1073b871;
        }
        return v6;
L1073b911:
        if (v1->f8 != 2) {
            do {
                if (v0 = v0->f0) {
                    goto L1073b8ae;
                }
                v6 = v0;
                goto L1073b8de;
L1077a88e:
                ;
            } while ((v0->f8 != 2) || (v1->f14->f8 != v0->f14->f8));
            goto L1073b8c9;
        }
        goto L1077a88e;
    }
}
