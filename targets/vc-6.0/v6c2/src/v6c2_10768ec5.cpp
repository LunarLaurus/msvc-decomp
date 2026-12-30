// 0x10768ec5 OPEN flags=/O2 /Gr /Ow size=189
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; short unk10; unsigned char f12; char unk13; S2 *f14; S6 *f18; S4 *f1c; int unk20; int unk24; S3 *f28; S3 *f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S7 *f14; };
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S5 *f28; S5 *f2c; };
struct S5 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S6 { S6 *f0; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

int fn_10768ec5(S1 *p1)
{
    int v1;
    S5 *v13;
    S5 *v14;
    S6 *v17;

    if (!((v1 = 1 << p1->f8) & 0xffe)) {
        goto L10768f3e;
    }
L10768eda:
    if ((v1 & 6) && p1->f14->f14) {
        p1 = p1->f14->f14;
        goto L10768f2d;
    }
    if (v1 & 0x60) {
        if (p1->f28 && (!((1 << p1->f28->f8) & 6) || !p1->f28->f14->f14)) {
            return 1;
        }
        if (p1->f2c != 0) {
            if ((1 << p1->f2c->f8) & 6) {
                if (p1->f2c->f14->f14 != 0) {
                    goto L10768f23;
                }
            }
            return 1;
        }
L10768f23:
        if (p1->f28 == p1->f2c) {
            return 1;
        }
        p1 = p1->f28->f14->f14;
L10768f2d:
        if (0xffe & (v1 = 1 << p1->f8)) {
            goto L10768eda;
        }
L10768f3e:
        if (p1->f12 != 2) {
            return 0;
        }
        if ((1 << p1->f1c->f8) & 0x60) {
            if (((v13 = p1->f1c->f28) && (!((1 << v13->f8) & 6) || !v13->f14->f14)) || (((v14 = p1->f1c->f2c) && (!((1 << v14->f8) & 6) || !v14->f14->f14)) || (v13 == v14))) {
                goto L10768f5d;
            }
            return 0;
        }
L10768f5d:
        for (v17 = p1->f18; v17 != 0; v17 = v17->f0) {
            if (!fn_10768ec5((S1 *)v17)) {
                return 0;
            }
        }
    }
    return 1;
}
