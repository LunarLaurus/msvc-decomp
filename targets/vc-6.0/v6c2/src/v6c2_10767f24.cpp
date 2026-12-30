// 0x10767f24 OPEN flags=/O2 /Gr /Ow /Zp1 size=132
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int f0; };
struct S3 { S4 *f0; };
struct S4 { S4 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; char f18; char unk19; short unk1a; int unk1c; int unk20; int unk24; int unk28; int unk2c; S5 *f30; int unk34; int unk38; int unk3c; int f40; };
struct S5 { int f0; };
extern int g_107ac33c;
int fn_10702b67(S5 *, S2 *);
int fn_10702b18(S5 *, int);
int fn_107691ba(S1 *, S4 *, S5 *, S2 *, int);
int fn_10743244(int);
int fn_10767fa8(S1 *, S2 *, int);

void fn_10767f24(S1 *a, S2 *b, int c, int d)
{
    S3 *v0;
    S4 *v1;
    S4 *v2;
    S5 *v3;
    S4 *v4;

    v0 = a->f8;
    v1 = v0->f0;
    if (v1) {
        v2 = v1;
        goto L10767f84;
    }
L10767f35:
    if (!b->f0) {
        goto L10767fa1;
    }
    if (g_107ac33c < fn_10743244(0x2bd)) {
        goto L10767fa1;
    }
    fn_10767fa8(a, b, c);
    goto L10767fa1;
L10767f5d:
    fn_10702b18(v3, v2->f40);
    if (!v3->f0) {
        goto L10767f9b;
    }
    fn_107691ba(a, v2, v3, b, d);
    goto L10767f9b;
L10767f7e:
    v4 = v2->f0;
    if (!v4) {
        goto L10767f35;
    }
    v2 = v4;
L10767f84:
    if (!(v2->f18 & 1)) {
        goto L10767f7e;
    }
    v3 = v2->f30;
    fn_10702b67(v3, b);
    if (v3->f0) {
        goto L10767f5d;
    }
L10767f9b:
    if (b->f0) {
        goto L10767f7e;
    }
L10767fa1:
    ;
}
