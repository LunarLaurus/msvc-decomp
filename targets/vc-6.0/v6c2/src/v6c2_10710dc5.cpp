// 0x10710dc5 OPEN flags=/O2 /Gr /Ow /Zp1 size=130
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; S3 *f4c; };
struct S3 { int unk0; int f4; short unk8; short fa; int fc; };
struct S4 { S4 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_10710e47(S3 *);
int fn_10743c0e(S3 *, int, S4 *);

int fn_10710dc5(S1 *a, S2 *b)
{
    S3 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    char v4;
    int v5;
    S4 *v6;

    v0 = b->f4c;
    if (fn_10710e47(v0)) {
        goto L10710de7;
    }
    if (v0->f4 == 0x15b) {
        goto L10710ded;
    }
L10710de1:
    v1 = a->f0;
    if (v1 != v0) {
        goto L10710dff;
    }
L10710de7:
    return 0;
L10710ded:
    if ((((unsigned short)v0->fa) & 0xf000) != 0x5000) {
        goto L10710de1;
    }
    goto L10710de7;
L10710dff:
    v2 = a->f18;
    if (v2) {
        v3 = v2;
        goto L10710e1d;
    }
    goto L10710de7;
L10710e08:
    if (fn_10743c0e(v1, v0->fc, v3)) {
        goto L10710e3e;
    }
L10710e17:
    v6 = v3->f0;
    if (!v6) {
        goto L10710de7;
    }
    v3 = v6;
L10710e1d:
    v4 = v3->f8;
    v5 = 1 << v4;
    if ((v5 & 0x380)) {
        goto L10710e17;
    }
    if (!(((char)v5) & 6)) {
        goto L10710e08;
    }
    if (v3->f14->f14) {
        goto L10710e17;
    }
    goto L10710e08;
L10710e3e:
    return 1;
}
