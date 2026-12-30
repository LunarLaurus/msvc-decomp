// 0x107523ff OPEN flags=/O2 /Gr /Ow size=169
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S7 *f18; };
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; unsigned char f4; unsigned char f5_0 : 1; unsigned char f5_1 : 1; unsigned char f5_2 : 6; };
struct S7 { S7 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_10751c9d(S1 *, S7 *);

unsigned int fn_107523ff(S1 *p1, S2 *p2)
{
    char v8;
    S5 *v9;
    S7 *v13;

    if (!((p2->f14->f14->f8 == 0xe) || (p2->f14->f14->f8 == 0x12))) {
L10752414:
        for (v13 = p2->f14->f14->f18; v13 != 0; v13 = v13->f0) {
            if (((1 << v13->f8) & 6) && (v13->f14->f14 != 0)) {
                if (fn_107523ff(p1, (S2 *)v13)) {
                    return 1;
                }
                goto L10752446;
            }
            if (!((v13->f8 != 2) && (v13->f8 != 6)) && (fn_10751c9d(p1, v13) != 0)) {
                return 1;
            }
L10752446:
            ;
        }
        return 0;
    }
    if ((p1->f8 == 0xe) || (p1->f8 == 0x12)) {
        return 1;
    }
    if (!(v9 = p1->f1c)) {
        goto L10752414;
    }
    while (1) {
        if (v9->f8 == 2) {
            if (v9->f14->f5_1) {
                return 1;
            }
            if ((v8 = v9->f14->f4) != 3) {
                if ((v8 == 4) || (v8 == 5) || (v8 == 6)) {
                    goto L1075246e;
                }
                return 1;
            }
        } else if (v9->f8 == 6) {
            return 1;
        }
L1075246e:
        if (!(v9 = v9->f0)) {
            goto L10752414;
        }
    }
}
