// 0x10725efe OPEN flags=/O2 /Gr /Ow size=238
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; S4 *f28; int unk2c; S4 *f30; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; };
struct S4 { S4 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; S5 *f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; };
struct S5 { int unk0; int unk4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; S5 *fc; int unk10; int unk14; S7 *f18; S6 *f1c; };
struct S6 { S6 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S1 *f18; };
struct S7 { S7 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 7; unsigned char f10_7 : 1; unsigned char f11_0 : 4; unsigned char f11_4 : 1; unsigned char f11_5 : 3; short unk12; int unk14; S1 *f18; };
unsigned int fn_10702317(int, int);

unsigned int fn_10725efe(S1 *p1, S2 *p2)
{
    S4 *v3;
    S6 *v2;
    int v0;
    S1 *v1;
    int v6;
    S5 *v11;
    int v24;
    int v26;
    S7 *v34;
    S5 *v37;

    v1 = p2->f1c->f18;
    v3 = p1->f28;
    goto L10725f9a;
L10725f21:
    if (v26 != 0) {
        v24 = 1;
    } else {
        v24 = 1;
L10725f2a:
        if ((v34 = v34->f0) == 0) {
L10725f30:
            if ((v37 = v37->fc) == v11) {
                goto L10725fd9;
            }
L10725f3b:
            if (!v37->f9_0) {
                goto L10725f30;
            }
            for (v2 = v37->f1c; v2 != 0; v2 = v2->f0) {
                if (v2->f8 == 1) {
                    if (v2->f18 == p1) {
                        v24 = 0;
                    } else if (v2->f18 == v1) {
                        v26 = 0;
                    }
                }
            }
            if (!(v34 = v37->f18)) {
                goto L10725f30;
            }
        }
        if ((v34->f8 != 1) || !v34->f11_4) {
            goto L10725f2a;
        }
        if (v34->f18 == p1) {
            goto L10725f21;
        }
        if (v34->f18 != v1) {
            goto L10725f2a;
        }
        if (!v24) {
            v26 = 1;
            goto L10725f2a;
        }
        v26 = 1;
    }
    v34->f10_7 = 1;
    goto L10725f2a;
L10725f92:
    v3 = v3->f0;
L10725f9a:
    if (!fn_10702317(v3->f48, v0 = p1->f1c)) {
        goto L10725f92;
    }
    v24 = fn_10702317(v6 = v3->f44, v0);
    v26 = fn_10702317(v6, v1->f1c);
    if ((v37 = v3->f20) != (v11 = v3->f1c)) {
        goto L10725f3b;
    }
L10725fd9:
    if (v3 == p1->f30) {
        return v26;
    }
    goto L10725f92;
}
