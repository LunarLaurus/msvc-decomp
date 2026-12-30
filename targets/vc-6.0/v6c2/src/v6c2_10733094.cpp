// 0x10733094 OPEN flags=/O2 /Gr /Ow /Zp1 size=111
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; S2 *f1c; };
struct S2 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; S3 *f14; S5 *f18; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_10717634(int, S3 *);
int fn_1070596a(S4 *);
int fn_10701b62(S1 *, S2 *);
int fn_10713fd5(int, short);
int fn_10702c7b(S1 *, S2 *, int);

int fn_10733094(S1 *a, S2 *b)
{
    S3 *v0;
    short v1;
    S4 *v2;
    S5 *v3;

    v0 = b->f14;
    v1 = b->fa;
    v2 = v0->f8;
    if ((((unsigned short)v1) & 0xfff) != v2->f20) {
        goto L107330be;
    }
    if (b != a->f1c) {
        goto L107330da;
    }
L107330b7:
    fn_1070596a(v2);
L107330be:
    v3 = b->f18;
    if (v3->f4 == 1) {
        goto L107330e8;
    }
    fn_10701b62(a, b);
    return 1;
L107330da:
    if (fn_10717634(a->f18, v0)) {
        goto L107330be;
    }
    goto L107330b7;
L107330e8:
    fn_10702c7b(a, b, fn_10713fd5(v3->f1c, v1));
    return 0;
}
