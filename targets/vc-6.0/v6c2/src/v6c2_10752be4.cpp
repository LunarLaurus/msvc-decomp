// 0x10752be4 OPEN flags=/O2 /Gr /Ow size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int f4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S6 *f18; S3 *f1c; };
struct S3 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; unsigned char f4; char unk5; short unk6; S5 *f8; };
struct S5 { int unk0[11]; unsigned int f2c; };
struct S6 { S6 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0; unsigned char f4; char unk5; short unk6; S8 *f8; };
struct S8 { int unk0[11]; int f2c; };

int fn_10752be4(S1 *p1, int p2)
{
    S2 *v0;
    S3 *v3;
    S6 *v11;

    if (v0 = p1->f0) {
        do {
            if (v0->f9_0) {
                if (v0->f4 != 0x17d) {
                    for (v3 = v0->f1c; v3 != 0; v3 = v3->f0) {
                        if (v3->f8 == 2) {
                            if ((v3->f14->f4 == 5) && (v3->f14->f8->f2c != 0)) {
                                v3->f14->f8->f2c = 0;
                                p2--;
                            }
                            goto L10752c19;
                        }
L10752c19:
                        ;
                    }
                    for (v11 = v0->f18; v11 != 0; v11 = v11->f0) {
                        if (v11->f8 == 3) {
                            if ((v11->f14->f4 == 5) && v11->f14->f8->f2c) {
                                v11->f14->f8->f2c = 0;
                                p2--;
                            }
                            goto L10752c2c;
                        }
L10752c2c:
                        ;
                    }
                }
                goto L10752bf9;
            }
L10752bf9:
            ;
        } while ((v0 = v0->f0) != 0);
    }
    return p2;
}
