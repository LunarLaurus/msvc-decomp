// 0x1073346d OPEN flags=/O2 /Gr /Ow /Zp1 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S1 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int unk0; S1 *f4; };
struct S3 { int unk0; int unk4; int unk8; S4 *fc; };
struct S4 { int unk0; int unk4; int unk8; S5 *fc; };
struct S5 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
S2 *fn_10713cd3(int, int, int, S1 *);
int fn_107047ff(int, S1 *, S4 *);
int fn_1070d232(S1 *, S1 *);
int fn_10703cd9(int, int);
int fn_10703d10(int, S1 *, S1 *);

S2 *fn_1073346d(int a, int b, int c, S1 *d)
{
    S2 *v0;
    S1 *v1;
    S3 *v2;
    S4 *v3;
    S5 *v4;

    v0 = fn_10713cd3(a, b, c, d);
    v1 = v0->f4;
    v2 = v1->f20;
    v3 = v2->fc;
    v4 = v3->fc;
    if (v4->f8 == 0x11) {
        goto L1073349f;
    }
L10733496:
    return v0;
L1073349f:
    if (!v4->f20) {
        goto L10786765;
    }
L107334aa:
    fn_107047ff(a, v1, v3);
    fn_10703cd9(a, fn_1070d232(v1, d));
    fn_10703d10(a, v1, v1->f0);
    fn_10703d10(a, v1->f0, d);
    goto L10733496;
L10786765:
    if (v4->f4 == 0x18b) {
        goto L107334aa;
    }
    goto L10733496;
}
