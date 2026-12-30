// 0x10724ce3 OPEN flags=/O2 /Gr /Ow /Zp1 size=135
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; short unk8; short fa; int fc; char unk10; char f11; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; short unk12; int unk14; S5 *f18; };
struct S5 { int unk0; char unk4; char f5; };
extern int g_107ac0b0;
int fn_10714c90(S1 *, S2 *);
int fn_10703016(S2 *);
S3 *fn_10701500(int, short, S2 *, int, S1 *);
S2 *fn_10702130(S1 *, S2 *, S4 *);
void fn_10702120(void);

S2 *fn_10724ce3(S1 *a, S2 *b)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    S2 *v3;

    b->fc = 0;
    if (!fn_10714c90(a, b)) {
        goto L10724d14;
    }
    if (a->f4 == 0xd) {
        goto L10724d0b;
    }
L10724cff:
    fn_10703016(b);
    return b;
L10724d0b:
    if (!g_107ac0b0) {
        goto L10724cff;
    }
L10724d14:
    fn_10703016(b);
    v0 = fn_10701500(1, b->fa, b, (int)fn_10702120, a);
    v1 = v0->f1c;
    v1->f11 |= 0x10;
    if ((((unsigned short)b->fa) & 0xfff) == 1) {
        goto L10724d61;
    }
L10724d4b:
    v3 = fn_10702130(a, b, v1);
    v3->f11 |= 0x10;
    return v3;
L10724d61:
    v2 = v1->f18;
    v2->f5 |= -0x80;
    goto L10724d4b;
}
