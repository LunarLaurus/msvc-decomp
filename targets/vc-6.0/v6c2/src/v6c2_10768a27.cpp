// 0x10768a27 OPEN flags=/O2 /Gr /Ow /Zp1 size=114
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int unk14; S3 *f18; int f1c; };
struct S2 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
int fn_10701dd3(int, short, int, int, int, S1 *);
int fn_10713e6d(int, short, int, int, int, int, int);
int fn_107223a1(S1 *, int);
int fn_107020fe(S2 *);
void fn_107023ea(void);

int fn_10768a27(S1 *a, int b, int c, S2 *d)
{
    S3 *v0;
    S4 *v1;

    v0 = a->f18;
    if (v0->f8 != 1) {
        goto L10768a7b;
    }
    v1 = v0->f14;
    if (v1->f4 != 3) {
        goto L10768a7b;
    }
    if (!v1->f14) {
        goto L10768a7b;
    }
L10768a4b:
    fn_107223a1(a, fn_10713e6d(d->f4, a->fa, a->f1c, b, c, 0, 0));
    return fn_107020fe(d);
L10768a7b:
    fn_10701dd3(0x15b, d->fa, d->f1c, a->f1c, (int)fn_107023ea, a);
    goto L10768a4b;
}
