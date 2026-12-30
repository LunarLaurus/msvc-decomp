// 0x10718eef OPEN flags=/O2 /Gr /Ow size=175
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; char f4; char unk5; short unk6; S6 *f8; int unkc; int unk10; int f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int unk4; char f8; char f9; short unka; int unkc; int unk10; int unk14; S5 *f18; S5 *f1c; };
struct S5 { S5 *f0; int unk4; char f8; char unk9; short fa; int unkc; unsigned char f10; char unk11; short unk12; S2 *f14; };
struct S6 { int f0; char unk4; char f5; };
S2 *fn_10703742(short);
S2 *fn_1070bced(S5 *);

S2 *fn_10718eef(S1 *a)
{
    S4 *v2;
    int v6;
    S5 *v7;
    short v12;
    S2 *v20;

    v20 = a->f8;
    v2 = v20->f0->f1c;
    if (!v2) {
        return v20;
    }
    goto L10718f25;
L10718f05:
    v7 = v2->f18;
    for (;;) {
        if (v7) {
L10718f0c:
            if (v7->f8 == 2) {
                goto L10718f36;
            }
L10718f12:
            v7 = v7->f0;
            if (v7) {
                goto L10718f0c;
            }
        }
        v6++;
        if (v6 >= 2) {
L10718f1e:
            v2 = v2->f0;
            if (!v2) {
                return v20;
            }
L10718f25:
            if (!(v2->f9 & 1)) {
                goto L10718f1e;
            }
            v6 = 0;
        }
        if (v6) {
            goto L10718f05;
        }
        v7 = v2->f1c;
    }
L10718f36:
    if ((0x40 & v7->f10)) {
        goto L10718f12;
    }
    v20 = v7->f14;
    if (!v20->f8->f0) {
        goto L10718f7f;
    }
L10718f47:
    if (((v20->f8->f5 & 0x40)) || (v20->f4 == 0xa)) {
        goto L10718f12;
    }
    v12 = v7->fa;
    v20 = fn_10703742(v12);
    if (!v20) {
        goto L10718f12;
    }
    if (!(v2->f8 == 0xe)) {
L10718f68:
        if (((v12) & 0xf000) == 0x4000) {
            goto L10718f12;
        }
        v20 = fn_1070bced(v7);
        goto L10718f12;
L10718f7f:
        if ((v20->f4 != 3) || (v20->f14)) {
            goto L10718f12;
        }
        goto L10718f47;
    }
    if (!((v7 == v2->f18))) {
        goto L10718f68;
    }
    goto L10718f12;
}
