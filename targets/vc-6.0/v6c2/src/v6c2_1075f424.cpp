// 0x1075f424 OPEN flags=/O2 /Gr /Ow size=222
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S1 *f0; int f4; char f8; char f9; short unka; S1 *fc; short unk10; char unk12; char f13; int unk14; int unk18; S5 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; S1 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int unk44; int f48; };
struct S4 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };
struct S5 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S6 *f18; };
struct S6 { int unk0; char f4; };
S3 *fn_10712044(S1 *);
int fn_10702317(int, int);
int fn_107119c2(S2 *, S1 *);
S4 *fn_107119dc(S2 *, S1 *);
int fn_1070189b(int);
int fn_107018fc(int, int);
int fn_1075f502(S1 *, int);
int fn_1070285f(int);

int fn_1075f424(S1 *a, S2 *b)
{
    S1 *v14;
    int v2;
    int v12;
    S4 *v9;
    int v11;
    S1 *v4;
    int v1;
    S3 *v21;

    v21 = fn_10712044(a);
    v1 = b->f1c;
    v2 = fn_10702317(v21->f48, v1);
    if (v2) {
        v11 = fn_10702317(v21->f40, v1);
        v4 = v21->f1c;
        goto L1075f485;
    }
    goto L1075f4f8;
L1075f468:
    if (v4 != a) {
        v4 = v4->f0;
        goto L1075f485;
        do {
            v9 = fn_107119dc(b, v4);
            if (v9) {
                if ((0x10 & v9->f11)) {
                    goto L1075f4a3;
                }
            }
L1075f47f:
            if (v4 == a) {
                goto L1075f4a7;
            }
            v4 = v4->f0;
L1075f485:
            if (!(1 & v4->f9)) {
                goto L1075f468;
            }
        } while (v11);
        if (!(fn_107119c2(b, v4))) {
            goto L1075f47f;
        }
        v11 = 1;
        goto L1075f47f;
L1075f4a3:
        v11 = 0;
        goto L1075f47f;
    }
L1075f4a7:
    if (!v11) {
        goto L1075f4f8;
    }
    v12 = fn_1070189b(6);
    fn_107018fc(v12, b->f1c);
    fn_1075f502(a, v12);
    if (!(a->f4 == 0x63)) {
L1075f4d4:
        fn_1070285f(v12);
        v21->f18 |= 0x40000;
        return 1;
L1075f4f8:
        return 0;
    }
    if (((a->f1c->f8 != 1) || (a->f1c->f18->f4 != 2)) || (!a->f13)) {
        goto L1075f4d4;
    }
    v14 = a->f0;
    if (a->f0->f8 == 0x19) {
        goto L1075f4d4;
    }
    for (;;) {
        if ((v14->f9 & 1)) {
            if (v14->f4 != 0x163) {
                if (v14->f4 == 0x164) {
                    goto L1077897d;
                }
                if (!v14->f13) {
                    goto L1075f4d4;
                }
                if (!fn_107119dc(b, v14)) {
                    goto L1077897d;
                }
                fn_1075f502(v14, v12);
                fn_1075f502(v14->fc, v12);
            }
        }
L1077897d:
        v14 = v14->f0;
        if (v14->f8 == 0x19) {
            goto L1075f4d4;
        }
    }
}
