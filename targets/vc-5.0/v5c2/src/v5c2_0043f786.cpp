// 0x0043f786 OPEN flags=/O2 /Gr /Ow /Zp1 size=88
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
int fn_004180c9(int, S3 *);
int fn_00403930(S4 *);
int fn_00402713(S1 *, S2 *);
int fn_0040d95f(int, short);
int fn_00402763(S1 *, S2 *, int);

int fn_0043f786(S1 *a, S2 *b)
{
    S3 *v0;
    short v1;
    S4 *v2;
    S5 *v3;

    v0 = b->f14;
    v1 = b->fa;
    v2 = v0->f8;
    if ((((unsigned short)v1) & 0xfff) != v2->f20) {
        goto L43f7b0;
    }
    if (b != a->f1c) {
        goto L43f7d0;
    }
L43f7a9:
    fn_00403930(v2);
L43f7b0:
    v3 = b->f18;
    if (v3->f4 == 1) {
        goto L4702d5;
    }
    fn_00402713(a, b);
    return 1;
L43f7d0:
    if (fn_004180c9(a->f18, v0)) {
        goto L43f7b0;
    }
    goto L43f7a9;
L4702d5:
    fn_00402763(a, b, fn_0040d95f(v3->f1c, v1));
    return 0;
}
