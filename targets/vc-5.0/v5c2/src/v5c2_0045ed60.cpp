// 0x0045ed60 OPEN flags=/O2 /Gr /Ow size=192
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; short unk10; char f12; char unk13; S2 *f14; S6 *f18; S4 *f1c; int unk20; S3 *f24; S3 *f28; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
struct S3 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S7 *f14; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S5 *f24; S5 *f28; };
struct S5 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S8 *f14; };
struct S6 { S6 *f0; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

unsigned int fn_0045ed60(S1 *p1)
{
    S5 *v0;
    S5 *v2;
    int v1;
    S6 *v17;

    if (!((v1 = 1 << p1->f8) & 0x7fe)) {
        goto L0045edd9;
    }
L0045ed75:
    if ((v1 & 6) && p1->f14->f14) {
        p1 = p1->f14->f14;
        goto L0045edc8;
    }
    if (v1 & 0x60) {
        if (p1->f24 && (!((1 << p1->f24->f8) & 6) || !p1->f24->f14->f14)) {
            return 1;
        }
        if (p1->f28 != 0) {
            if (6 & (1 << p1->f28->f8)) {
                if (p1->f28->f14->f14 != 0) {
                    goto L0045edbe;
                }
            }
            return 1;
        }
L0045edbe:
        if (p1->f24 == p1->f28) {
            return 1;
        }
        p1 = p1->f24->f14->f14;
L0045edc8:
        if ((v1 = 1 << p1->f8) & 0x7fe) {
            goto L0045ed75;
        }
L0045edd9:
        if (p1->f12 != 2) {
            return 0;
        }
        if ((1 << p1->f1c->f8) & 0x60) {
            if (((v0 = p1->f1c->f24) && (!((1 << v0->f8) & 6) || !v0->f14->f14)) || (((v2 = p1->f1c->f28) && (!((1 << v2->f8) & 6) || !v2->f14->f14)) || (v0 == v2))) {
                goto L0045edf8;
            }
            return 0;
        }
L0045edf8:
        for (v17 = p1->f18; v17 != 0; v17 = v17->f0) {
            if (!fn_0045ed60((S1 *)v17)) {
                return 0;
            }
        }
    }
    return 1;
}
