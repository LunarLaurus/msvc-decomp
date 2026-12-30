// 0x10752208 OPEN flags=/O2 /Gr /Ow /Zp1 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_10752384(int, int);
int fn_107530ce(int, S1 *, int);
int fn_10751c59(S2 *, S1 *, int);

int fn_10752208(S1 *a, S1 *b, int c)
{
    S2 *v0;
    char v1;
    int v2;
    S3 *v3;
    int v4;

    v0 = a->f18;
    v1 = v0->f8;
    v2 = 1 << v1;
    if ((v2 & 0x380)) {
        goto L10752258;
    }
    if ((((char)v2) & 0x18)) {
        goto L10752258;
    }
    if (v1 == 2) {
        goto L10752262;
    }
    if (!(((char)v2) & 6)) {
        goto L10752281;
    }
    v3 = v0->f14;
    v4 = v3->f14;
    if (!v4) {
        goto L10752281;
    }
    if (fn_10752384(v4, 0)) {
        goto L10752281;
    }
    if (fn_107530ce(v4, b, c)) {
        goto L10752281;
    }
L10752258:
    return 1;
L10752262:
    if (fn_10751c59(v0, a, 0)) {
        goto L10752281;
    }
    if (!fn_10751c59(v0, b, c)) {
        goto L10752258;
    }
L10752281:
    return 0;
}
