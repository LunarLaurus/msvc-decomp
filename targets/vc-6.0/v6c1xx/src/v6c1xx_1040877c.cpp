// 0x1040877c OPEN flags=/O2 size=184
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { char f0; };
struct S2 { char f0; char unk1; char unk2; char f3; int unk4; int f8; int unkc; int unk10; S4 *f14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; char f3e; char f3f; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; S2 *f8; };
extern char g_104bca94[];
extern int g_104d1650;
extern int g_104d1bc8;
extern S2 *g_104dcb90;
char fn_10408834(S1 *, S2 *);
int fn_104074c7(S1 *, S2 *);

void fn_1040877c(S1 *a, S2 *b)
{
    char v0;
    char v1;
    S3 *v2;
    S4 *v3;
    S5 *v4;
    S2 *v5;
    char v6;
    char v7;

    a->f0 = 0x14;
    v0 = b->f0;
    if (g_104bca94[((unsigned char)v0) & 0x1f]) {
        goto L104087f8;
    }
    if (g_104dcb90 == b) {
        goto L104087f8;
    }
    if ((b->f3 & 1)) {
        goto L104087f8;
    }
    v1 = v0 & 0x1f;
    if (v1 == 4) {
        goto L104087e9;
    }
L104087ae:
    if ((g_104d1bc8 & 0x10000000)) {
        goto L104087f8;
    }
    if (b->f8 == g_104d1650) {
        goto L104087e6;
    }
    if (v1 == 0x12) {
        goto L104087fe;
    }
    if (fn_10408834(a, b)) {
        goto L104087e6;
    }
    fn_104074c7(a, b);
    a->f0 = 4;
L104087e6:
    return;
L104087e9:
    v2 = b->f24;
    if ((v2->f3e & 2)) {
        goto L104087f8;
    }
    if (!(v2->f3f & (-0x80))) {
        goto L104087ae;
    }
L104087f8:
    a->f0 = 0x14;
    return;
L104087fe:
    v3 = b->f14;
    v4 = v3->f0;
    v5 = v4->f8;
    v6 = v5->f0;
    v7 = v6 & 0x1f;
    if (v7 == 0x10) {
        goto L104087e6;
    }
    if (v7 == 0x11) {
        goto L104087e6;
    }
    if (v7 == 0x1b) {
        goto L104087e6;
    }
    if (fn_10408834(a, v5)) {
        goto L104087e6;
    }
    fn_104074c7(a, v5);
    a->f0 = 4;
}
