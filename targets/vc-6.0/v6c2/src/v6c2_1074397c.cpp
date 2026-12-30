// 0x1074397c OPEN flags=/O2 /Gr /Ow size=170
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; int unk18; int unk1c; int unk20; int unk24; S1 *f28; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; S4 *f1c; };
struct S4 { S4 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; short unk4; char unk6; unsigned char f7_0 : 1; unsigned char f7_1 : 7; int unk8; int unkc; int unk10; int f14; };
int fn_107015c2(S4 *);
int fn_107034d4(S3 *);

unsigned int fn_1074397c(S1 *p1)
{
    S3 *v2;
    S4 *v3;
    S4 *v9;

    if (p1->f8 == 6) {
        p1 = p1->f28;
        goto L10743982;
    }
L10743982:
    if (fn_107034d4(v2 = p1->f14->f14) == 0) {
        for (v3 = v2->f1c; v3 != 0; v3 = v3->f0) {
            if ((1 << v3->f8) & 6) {
                if (!v3->f14->f14) {
                    goto L107439c4;
                }
                if (fn_107015c2(v3) != 0) {
                    return 1;
                }
            }
L107439c4:
            ;
        }
        if ((v9 = v2->f18) != 0) {
            goto L10743a01;
        }
        return 0;
    }
    return 1;
    do {
        if (!v9->f14->f14) {
            goto L10743a10;
        }
        if ((fn_107015c2(v9) != 0) || (fn_1074397c((S1 *)v9) != 0)) {
            return 1;
        }
L107439fb:
        if (!(v9 = v9->f0)) {
            return 0;
        }
L10743a01:
        ;
    } while ((1 << v9->f8) & 6);
L10743a10:
    if ((v9->f8 != 2) || !v9->f14->f7_0) {
        goto L107439fb;
    }
    return 1;
}
