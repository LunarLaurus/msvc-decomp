// 0x004565c1 OPEN flags=/O2 /Gr /Ow size=23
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
struct S2 { S2 *f0; unsigned int f4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S6 *f18; S3 *f1c; };
struct S3 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; unsigned char f4; char unk5; short unk6; S5 *f8; };
struct S5 { int unk0[11]; int f2c; };
struct S6 { S6 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0; unsigned char f4; char unk5; short unk6; S8 *f8; };
struct S8 { int unk0[11]; int f2c; };

char fn_004565c1(S1 *p1, int p2)
{
    S6 *v0;
    S3 *v9;
    S2 *v2;

    if (v2 = p1->f0) {
        goto L004565f7;
    }
    return p2;
L004565d8:
    if ((v9 = v9->f0) == 0) {
        do {
            if (v0 = v2->f18) {
                do {
                    if (v0->f8 == 3) {
                        if ((v0->f14->f4 == 5) && v0->f14->f8->f2c) {
                            v0->f14->f8->f2c = 0;
                            p2--;
                        }
                        goto L004565eb;
                    }
L004565eb:
                    v0 = v0->f0;
                } while (v0 != 0);
            }
            do {
                if (!(v2 = v2->f0)) {
                    return p2 = p2;
                }
L004565f7:
                ;
            } while (!v2->f9_0 || (v2->f4 == 0x151));
        } while (!(v9 = v2->f1c));
    }
    if (v9->f8 == 2) {
        if (v9->f14->f4 != 5) {
            goto L004565d8;
        }
        if (v9->f14->f8->f2c != 0) {
            v9->f14->f8->f2c = 0;
            p2--;
        }
    }
    goto L004565d8;
}
