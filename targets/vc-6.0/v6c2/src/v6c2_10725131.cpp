// 0x10725131 OPEN flags=/O2 /Gr /Ow size=136
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; S2 *f28; int unk2c; S2 *f30; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; S3 *f1c; S3 *f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int f48; };
struct S3 { S3 *f0; int unk4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { S4 *f0; int unk4; char f8; char unk9; short fa; int unkc; int unk10; int f14; S1 *f18; };
int fn_10702317(int, int);
S4 *fn_10711a0f(S3 *, S4 *, int);

S3 *fn_10725131(S1 *a)
{
    S2 *v0;
    S4 *v7;
    S3 *v10;
    S3 *v12;
    a->f5 &= 0x7f;
    v0 = a->f28;
    goto L10725196;
L10725149:
    if (!(v7->f8 != 1)) {
        if (v7->f18 == a) {
            goto L10725170;
        }
    }
L10725153:
    v7 = v7->f0;
    if (v7) {
        goto L10725149;
    }
L10725159:
    v10 = v10->f0;
    for (v12 = v0->f20; v10 != v12; v12 = v0->f20) {
        if (!(v10->f9 & 1)) {
            goto L10725159;
        }
        v7 = v10->f18;
        if (v7) {
            goto L10725149;
        }
        goto L10725159;
L10725170:
        if ((((unsigned short)v7->fa) & 0xfff) != 1) {
            goto L10725153;
        }
        v7 = fn_10711a0f(v10, v7, v7->f14);
        v0->f18 |= 0x40000;
        goto L10725153;
L10725194:
        v0 = v0->f0;
L10725196:
        if (!fn_10702317(v0->f48, a->f1c)) {
            goto L10725194;
        }
        v10 = v0->f1c;
    }
    if (!(v0 != a->f30)) {
        return v12;
    }
    goto L10725194;
}
