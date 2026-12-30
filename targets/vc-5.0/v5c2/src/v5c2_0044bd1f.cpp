// 0x0044bd1f OPEN flags=/O2 /Gr /Ow size=172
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
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S7 *f18; };
struct S5 { S5 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; unsigned char f4; unsigned char f5; };
struct S7 { S7 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0044b575(S1 *, S7 *);

int fn_0044bd1f(S1 *p1, S2 *p2)
{
    S7 *v0;
    char v8;
    S5 *v9;

    if (p2->f14->f14->f8 != 0xd) {
        if (p2->f14->f14->f8 == 0x11) {
            goto L0044bd74;
        }
L0044bd37:
        for (v0 = p2->f14->f14->f18; v0 != 0; v0 = v0->f0) {
            if (((1 << v0->f8) & 6) && (v0->f14->f14 != 0)) {
                if (fn_0044bd1f(p1, (S2 *)v0)) {
                    return 1;
                }
                goto L0044bd68;
            }
            if (!((v0->f8 != 2) && (v0->f8 != 6)) && (fn_0044b575(p1, v0) != 0)) {
                return 1;
            }
L0044bd68:
            ;
        }
        return 0;
    }
L0044bd74:
    if ((p1->f8 == 0xd) || (p1->f8 == 0x11)) {
        return 1;
    }
    if (!(v9 = p1->f1c)) {
        goto L0044bd37;
    }
    while (1) {
        if (v9->f8 == 2) {
            if (2 & v9->f14->f5) {
                return 1;
            }
            if ((v8 = v9->f14->f4) != 3) {
                if (!((v8 == 4) || (v8 == 5)) && (v8 != 6)) {
                    return 1;
                }
                goto L0044bd91;
            }
        } else if (v9->f8 == 6) {
            return 1;
        }
L0044bd91:
        if (!(v9 = v9->f0)) {
            goto L0044bd37;
        }
    }
}
