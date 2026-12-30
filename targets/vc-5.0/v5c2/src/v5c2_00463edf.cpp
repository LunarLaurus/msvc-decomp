// 0x00463edf OPEN flags=/O2 /Gr /Ow /Zp1 size=114
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int unk14; S3 *f18; int f1c; };
struct S2 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
int fn_00401537(int, short, int, int, int, S1 *);
int fn_0040d6a5(int, short, int, int, int, int, int);
int fn_00440fae(S1 *, int);
int fn_0040220a(S2 *);
void fn_00401462(void);

int fn_00463edf(S1 *a, int b, int c, S2 *d)
{
    S3 *v0;
    S4 *v1;

    v0 = a->f18;
    if (v0->f8 != 1) {
        goto L463f33;
    }
    v1 = v0->f14;
    if (v1->f4 != 3) {
        goto L463f33;
    }
    if (!v1->f14) {
        goto L463f33;
    }
L463f03:
    fn_00440fae(a, fn_0040d6a5(d->f4, a->fa, a->f1c, b, c, 0, 0));
    return fn_0040220a(d);
L463f33:
    fn_00401537(0x131, d->fa, d->f1c, a->f1c, (int)fn_00401462, a);
    goto L463f03;
}
